// 功能：功能未能确认。
// 名称：FUN_80053ec0
// 地址：0x80053ec0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80053ec0(uint param_1)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaec2) = 0xffff;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaec2) = 0xff;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a31) = 0xff;
  return;
}
