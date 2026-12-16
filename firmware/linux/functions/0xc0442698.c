// 功能：注册 irq_proc。
// 名称：register_irq_proc
// 地址：0xc0442698
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_irq_proc(undefined4 param_1,int param_2)

{
  if ((_DAT_c083fdb4 == 0) || (*(undefined **)(param_2 + 0x20) == &DAT_c0815360)) {
    return;
  }
  register_irq_proc_part_0();
  return;
}
