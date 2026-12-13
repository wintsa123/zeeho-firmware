// 功能：功能未能确认。
// 名称：FUN_800456dc
// 地址：0x800456dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800456dc(undefined1 *param_1)

{
  uint uVar1;

  uVar1 = (uint)DAT_80206bc2;
  *param_1 = 0x42;
  *(byte *)(uVar1 * 0x42 + -0x7fdfbd63) = DAT_80206bc0 & 1;
  *(undefined1 *)(uVar1 * 0x42 + -0x7fdfbd62) = DAT_80206bc1;
  return;
}
