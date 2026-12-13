// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80105d44
// 地址：0x80105d44
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105d44(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80204a85 = DAT_80204a85 & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *_DAT_8003e68c = (byte)*_DAT_8003e68c & 0xffffff1b | 0xa4;
    *_DAT_8003e690 = (uint)(byte)*_DAT_8003e690;
    *_DAT_8003e694 = 0x1255;
    iVar1 = (*DAT_80207364)(1);
    **(uint **)(iVar1 + -0x1984) = **(uint **)(iVar1 + -0x1984) | 3;
    *_DAT_8003e698 = *_DAT_8003e698 & 0xfffff5ff;
    *_DAT_8003e69c = *_DAT_8003e69c & 0xffffff7f;
    *_DAT_8003e6a0 = *_DAT_8003e6a0 & _DAT_8003e6a4;
  }
                    /* WARNING: Could not recover jumptable at 0x80105dfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
