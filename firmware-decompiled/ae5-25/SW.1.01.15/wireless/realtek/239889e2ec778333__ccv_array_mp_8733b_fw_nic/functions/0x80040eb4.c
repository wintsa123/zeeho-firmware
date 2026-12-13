// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80040eb4
// 地址：0x80040eb4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80040eb4(uint param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = param_1 & 0xff;
  uVar1 = uVar2 >> 3;
  if (param_2 == '\x01') {
    (&DAT_80206b78)[uVar1] = (byte)(1 << (param_1 & 7)) | (&DAT_80206b78)[uVar1];
    uVar1 = (*DAT_802005f8)(uVar2,0);
    if (uVar2 == uVar1) {
      _DAT_80206db4 = (ushort)((uint)*DAT_802013d8 >> 0x10) & 0xfff;
    }
  }
  else {
    (&DAT_80206b78)[uVar1] = ~(byte)(1 << (param_1 & 7)) & (&DAT_80206b78)[uVar1];
    (*DAT_802005f8)(uVar2,1);
  }
                    /* WARNING: Could not recover jumptable at 0x80040f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
