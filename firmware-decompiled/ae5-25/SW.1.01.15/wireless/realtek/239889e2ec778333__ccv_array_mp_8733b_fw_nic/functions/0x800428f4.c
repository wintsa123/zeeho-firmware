// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800428f4
// 地址：0x800428f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800428f4(char param_1)

{
  int iVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == '\0') {
    iVar1 = FUN_80049b30(0x80043e65);
    *(byte *)(iVar1 + 0x6ea7) = *(byte *)(iVar1 + 0x6ea7) & 0xfe;
  }
  else if ((DAT_802051dd & 4) != 0) {
    (*DAT_8020024c)(0x80043e65,0,(uint)DAT_802051e0 * 10,1,0);
    DAT_80206ea7 = extraout_v1 | 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8004296e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
