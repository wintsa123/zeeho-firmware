// 功能：检查复制标志和目标描述符上限，扩展文件表后复查源槽，最后交给 do_dup2。扩表返回 -24 时转换为 -9。
// 名称：sys_dup3
// 地址：0xc04a4b30
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int sys_dup3(uint oldfd, uint newfd, uint flags)
{
  struct files_struct *files = current->files;
  if ((flags & ~0x80000u) || oldfd == newfd)
    return -22;
  if (newfd >= *(uint *)(*(uint *)((uint)current + 0x338) + 0x218))
    return -9;
  int rc = expand_files(files, newfd);
  struct fdtable *table = current->files->fdt;
  uint limit = table->max_fds;
  if (oldfd >= limit)
    return -9;
  uint mask = -(uint)(oldfd < limit);
  CSDB();
  struct file *f = table->fd[oldfd & mask];
  if (!f)
    return -9;
  if (rc < 0)
    return rc == -24 ? -9 : rc;
  return do_dup2(files, f, newfd, flags);
}
