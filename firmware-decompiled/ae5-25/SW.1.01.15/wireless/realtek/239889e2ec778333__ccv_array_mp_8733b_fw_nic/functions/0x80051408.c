// 功能：功能未能确认。
// 名称：FUN_80051408
// 地址：0x80051408
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80051408(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1548) * 2 + -0x7fdfaec8) = 0;
  *(undefined2 *)((param_1 + 0x1558) * 2 + -0x7fdfaec8) = 0;
  (&DAT_80207c08)[param_1] = 0;
  return;
}
