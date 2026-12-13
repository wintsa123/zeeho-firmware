// 功能：功能未能确认。
// 名称：FUN_800456dc
// 地址：0x800456dc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800456dc(undefined1 *param_1)

{
  uint uVar1;

  uVar1 = (uint)DAT_80206baa;
  *param_1 = 0x42;
  *(byte *)(uVar1 * 0x42 + -0x7fdfbd7b) = DAT_80206ba8 & 1;
  *(undefined1 *)(uVar1 * 0x42 + -0x7fdfbd7a) = DAT_80206ba9;
  return;
}
