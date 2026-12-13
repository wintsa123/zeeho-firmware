// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057590
// 地址：0x80057590
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x800575c4) */
/* WARNING: Removing unreachable block (ram,0x8005764a) */

void FUN_80057590(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1[5] & 1) == 0) {
    iVar1 = (*DAT_80200178)(&DAT_802051b0,param_1,7);
    *(char *)(iVar1 + 0x51b1) = (char)(((uint)*(byte *)(iVar1 + 0x51b1) << 10) / 1000);
    if ((*(char *)(iVar1 + 0x51b2) == 'd') || (*(char *)(iVar1 + 0x51b2) != -0x6a)) {
      *(undefined1 *)(iVar1 + 0x51b2) = 1;
    }
    else {
      *(undefined1 *)(iVar1 + 0x51b2) = 3;
    }
    DAT_80206bc7 = DAT_80206bc7 & 0xf0 | DAT_802051b2 & 0xf;
  }
  else {
    DAT_802051b5 = DAT_802051b5 | 1;
    DAT_80206ce8 = (undefined1)(((uint)param_1[1] << 10) / 1000);
    DAT_80206ce9 = param_1[5] >> 1;
    DAT_80206cea = param_1[2] - (param_1[5] >> 1);
    DAT_802051b0 = *param_1 & 1 | *param_1 & 0xfe;
    if ((param_1[2] == 100) || (param_1[2] != 0x96)) {
      DAT_80206ceb = 1;
    }
    else {
      DAT_80206ceb = 3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80057690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
