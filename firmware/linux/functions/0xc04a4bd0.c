// 功能：不同描述符以零标志调用 sys_dup3。描述符相同时只验证原槽，存在则返回原号，否则返回 -9。
// 名称：sys_dup2
// 地址：0xc04a4bd0
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

int sys_dup2(uint oldfd, uint newfd)
{
  if (oldfd != newfd)
    return sys_dup3(oldfd, newfd, 0);
  struct fdtable *table = current->files->fdt;
  uint limit = table->max_fds;
  if (oldfd >= limit)
    return -9;
  uint mask = -(uint)(oldfd < limit);
  CSDB();
  return table->fd[oldfd & mask] ? (int)oldfd : -9;
}
