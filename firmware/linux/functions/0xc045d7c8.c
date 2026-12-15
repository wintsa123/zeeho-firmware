// 功能：为新任务初始化延迟统计结构：从 task_delay_info 缓存分配对象并挂到 task->delays（+0x448）。
// 名称：__delayacct_tsk_init
// 地址：0xc045d7c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __delayacct_tsk_init(int param_1)

{
  undefined4 uVar1;

  uVar1 = kmem_cache_alloc(_DAT_c08422e4,0x24080c0);
  *(undefined4 *)(param_1 + 0x448) = uVar1;
  return;
}
