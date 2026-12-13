// 功能：功能未能确认。
// 名称：FUN_800513e8
// 地址：0x800513e8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800513e8(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1548) * 2 + -0x7fdfaee0) = 0;
  *(undefined2 *)((param_1 + 0x1558) * 2 + -0x7fdfaee0) = 0;
  (&DAT_80207bf0)[param_1] = 0;
  return;
}
