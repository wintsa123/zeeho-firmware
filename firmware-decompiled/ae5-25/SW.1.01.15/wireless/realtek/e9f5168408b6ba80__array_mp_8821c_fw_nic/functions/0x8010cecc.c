// 功能：功能未能确认；检查 DAT_802044d2 与掩码 2 按位与的结果是否为零。
// 名称：FUN_8010cecc
// 地址：0x8010cecc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010cecc(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xff;
  uVar1 = 0;
  if ((DAT_802044d2 & 2) != 0) {
    uVar1 = (uint)DAT_802044d5;
  }
  if ((DAT_8020837c & 2) != 0) {
    uVar1 = (uint)DAT_80208396;
  }
  if ((uVar1 == param_1) || (4 < param_1)) {
                    /* WARNING: Treating indirect jump as return */
    return;
  }
                    /* WARNING: Could not emulate address calculation at 0x8010cf18 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 * 4 + -0x7ffc1d64))();
  return;
}
