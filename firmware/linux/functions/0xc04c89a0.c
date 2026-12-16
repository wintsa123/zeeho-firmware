// 功能：枚举 /proc 的 fd 与 fdinfo 目录。先输出点项，再用目录位置减二作为描述符，跳过空槽，缓冲不足时保留当前游标。
// 名称：proc_readfd_common
// 地址：0xc04c89a0
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int proc_readfd_common(struct file *dir, struct dir_context *ctx, void *instantiate)
{
  struct task_struct *task = get_pid_task(proc_pid(dir->f_inode), 0);
  if (!task)
    return -2;
  if (ctx->pos == 0) {
    if (ctx->actor(ctx, ".", 1, 0, dir->f_path.dentry->d_inode->i_ino, 4))
      goto done;
    ctx->pos = 1;
  }
  if (ctx->pos == 1) {
    if (ctx->actor(ctx, "..", 2, 1, dir->f_path.dentry->d_parent->d_inode->i_ino, 4))
      goto done;
    ctx->pos = 2;
  }
  struct files_struct *files = get_files_struct(task);
  if (files) {
    uint fd = (uint)ctx->pos - 2;
    while (fd < files->fdt->max_fds) {
      struct fdtable *table = files->fdt;
      uint count = table->max_fds;
      if (fd < count) {
        uint mask = -(uint)(fd < count);
        CSDB();
        if (table->fd[fd & mask]) {
          char name[13];
          int len = snprintf(name, sizeof(name), "%u", fd);
          if (!proc_fill_cache(dir, ctx, name, len, instantiate, task, fd))
            break;
          _cond_resched();
        }
      }
      ++fd;
      ++ctx->pos;
    }
    put_files_struct(files);
  }
done:
  if (atomic_dec_and_test(&task->usage))
    __put_task_struct(task);
  return 0;
}
