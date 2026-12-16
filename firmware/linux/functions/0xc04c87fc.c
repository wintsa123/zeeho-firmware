// 功能：重新校验 /proc 的描述符项，依据任务和文件状态刷新 inode 的属主及符号链接模式。查找标志含 0x40 时返回 -10。
// 名称：tid_fd_revalidate
// 地址：0xc04c87fc
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int tid_fd_revalidate(struct dentry *dentry, uint flags)
{
  if (flags & 0x40)
    return -10;
  struct inode *inode = dentry->d_inode;
  struct task_struct *task = get_pid_task(proc_pid(inode), 0);
  if (!task)
    return 0;
  uint fd = proc_fd(inode);
  struct files_struct *files = get_files_struct(task);
  int valid = 0;
  if (!files)
    goto done;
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
    goto done;
  }
  uint mode = file->f_mode;
  put_files_struct(files);
  if (task->mm && (task->mm->flags & 3) == 1) {
    inode->i_uid = task->cred->euid;
    inode->i_gid = task->cred->egid;
  } else {
    inode->i_uid = inode->i_gid = 0;
  }
  if ((inode->i_mode & 0xf000) == 0xa000)
    inode->i_mode = 0xa000 | ((mode & 1) ? 0x140 : 0) | ((mode & 2) ? 0xc0 : 0);
  valid = 1;
done:
  if (atomic_dec_and_test(&task->usage))
    __put_task_struct(task);
  return valid;
}
