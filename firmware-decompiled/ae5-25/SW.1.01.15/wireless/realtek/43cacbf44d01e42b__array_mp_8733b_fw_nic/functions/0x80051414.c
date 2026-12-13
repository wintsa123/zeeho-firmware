// 功能：功能未能确认。
// 名称：FUN_80051414
// 地址：0x80051414
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80051414(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1570) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x15a0) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1580) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1590) * 2 + -0x7fdfaee0) = 0;
  (&DAT_8020761f)[param_1 * 0x30] = (&DAT_8020761f)[param_1 * 0x30] & 0xe0;
  return;
}
