// 功能：按描述符取文件，过滤指定模式，尝试原子增加非零引用计数。若计数已降至零则重新查表。
// 名称：__fget
// 地址：0xc04a41b8
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

struct file *__fget(uint fd, uint exclude_mode)
{
  struct files_struct *files = current->files;
  for (;;) {
    struct fdtable *table = files->fdt;
    uint limit = table->max_fds;
    if (fd >= limit)
      return NULL;
    uint mask = -(uint)(fd < limit);
    CSDB();
    struct file *f = table->fd[fd & mask];
    if (!f || (f->f_mode & exclude_mode))
      return NULL;
    if (atomic_inc_not_zero(&f->f_count))
      return f;
  }
}
