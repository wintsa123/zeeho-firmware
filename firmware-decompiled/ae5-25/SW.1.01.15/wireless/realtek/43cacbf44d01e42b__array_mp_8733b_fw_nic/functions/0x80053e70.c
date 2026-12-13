// 功能：功能未能确认。
// 名称：FUN_80053e70
// 地址：0x80053e70
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80053e70(uint param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)

{
  param_1 = param_1 & 0xff;
  *(undefined2 *)((param_1 + 0x1228) * 2 + -0x7fdfaeda) = param_2;
  *(undefined1 *)((param_1 + 0x1248) * 2 + -0x7fdfaeda) = param_3;
  *(undefined1 *)(param_1 * 2 + -0x7fdf8a49) = param_4;
  return;
}
