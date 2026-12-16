// 功能：返回表达式 &DAT_c08059c8 + param_1 * 0x160 的值。
// 名称：sp_bootup_prot_get_device
// 地址：0xc04173a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * sp_bootup_prot_get_device(int param_1)

{
  return &DAT_c08059c8 + param_1 * 0x160;
}
