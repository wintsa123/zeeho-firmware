// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033650
// 地址：0x80033650
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80033650(byte param_1)

{
  byte bVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_802044d8 >> 1 & 0xf;
  if ((((DAT_802044d8 & 1) != 0) && (DAT_802044dc == '\x01')) &&
     (((byte)FUN_80100000[(uVar2 + 0x7e8) * 2 + 2] & 0xf) == param_1)) {
    bVar1 = (&DAT_802044e6)[uVar2 * 0x1e];
    if (((bVar1 & 1) != 0) && ((&DAT_802044e6)[uVar2 * 0x1e] = bVar1 & 0xfe, (bVar1 & 0xfe) != 0)) {
      FUN_800387b0(param_1,1);
      DAT_802044dc = (*DAT_802075e8)(2,uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800336d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
