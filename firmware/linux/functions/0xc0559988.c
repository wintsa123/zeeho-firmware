// 功能：将调用转交给 queue_work_on。
// 名称：sysrq_handle_SAK
// 地址：0xc0559988
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sysrq_handle_SAK(void)

{
  queue_work_on(1,0,&DAT_c084873c + _DAT_c084861c * 0x14);
  return;
}
