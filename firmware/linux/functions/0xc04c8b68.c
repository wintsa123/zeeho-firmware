// 功能：生成 /proc 的 fdinfo 内容，输出偏移、合入关闭执行位的标志、挂载编号和锁信息。缓冲未满时调用文件专用回调。
// 名称：seq_show
// 地址：0xc04c8b68
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int seq_show(struct seq_file *m)
{
  struct inode *inode = m->private;
  struct task_struct *task = get_pid_task(proc_pid(inode), 0);
  if (!task)
    return -2;
  struct files_struct *files = get_files_struct(task);
  if (atomic_dec_and_test(&task->usage))
    __put_task_struct(task);
  if (!files)
    return -2;

  uint fd = proc_fd(m->private);
  struct fdtable *table = files->fdt;
  uint count = table->max_fds;
  struct file *file = NULL;
  if (fd < count) {
    uint mask = -(uint)(fd < count);
    CSDB();
    file = table->fd[fd & mask];
  }
  if (!file) {
    put_files_struct(files);
    return -2;
  }
  uint flags = file->f_flags;
  if ((files->fdt->close_on_exec[fd >> 5] >> (fd & 31)) & 1)
    flags |= 0x80000;
  atomic_inc(&file->f_count);
  put_files_struct(files);
  seq_printf(m, "pos:\t%lli\nflags:\t0%o\nmnt_id:\t%i\n", file->f_pos, flags,
             *(int *)((uint)file->f_path.mnt + 0x84));
  show_fd_locks(m, file, files);
  if (m->count != m->size && file->f_op->show_fdinfo)
    file->f_op->show_fdinfo(m, file);
  fput(file);
  return 0;
}
