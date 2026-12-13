// 功能：功能未能确认。
// 名称：FUN_80051434
// 地址：0x80051434
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80051434(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1570) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x15a0) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1580) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1590) * 2 + -0x7fdfaec8) = 0;
  (&DAT_80207637)[param_1 * 0x30] = (&DAT_80207637)[param_1 * 0x30] & 0xe0;
  return;
}
