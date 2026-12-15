// 功能：SysRq-u 处理：分配 work 并异步调度 emergency_remount，把文件系统紧急重挂载为只读
// 名称：sysrq_handle_mountro
// 地址：0xc0559950
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sysrq_handle_mountro(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0xffffffe0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = 0xc0494ce5;
  queue_work_on(1,0);
  return;
}
