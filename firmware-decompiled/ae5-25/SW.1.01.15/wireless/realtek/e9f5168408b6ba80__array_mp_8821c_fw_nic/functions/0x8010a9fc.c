// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010a9fc
// 地址：0x8010a9fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a9fc(int param_1)

{
  int *in_v0;
  int *piVar1;
  int iVar2;
  int in_lo;
  code *UNRECOVERED_JUMPTABLE;

  while( true ) {
    if (((*(byte *)(in_lo + -0x7fdf8214) & 1) != 0) &&
       ((*(byte *)(in_lo + -0x7fdf8214) >> 1 & 1) == 0)) {
      *in_v0 = *in_v0 + 1;
    }
    param_1 = param_1 + 1;
    in_v0 = in_v0 + 6;
    if (param_1 == 10) break;
    in_lo = param_1 * 0x18;
  }
  if (DAT_80204d31 == -1) {
    _DAT_80207de8 = _DAT_80207de8 + 1;
    if (_DAT_80207de8 == _DAT_80207de4) {
      piVar1 = (int *)&DAT_80207df8;
      iVar2 = 0;
      do {
        if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) & 1) != 0) &&
           ((*(byte *)(iVar2 * 0x18 + -0x7fdf8214) >> 1 & 1) != 0)) {
          *piVar1 = *piVar1 + 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 6;
      } while (iVar2 != 10);
      _DAT_80207de8 = 0;
    }
  }
  DAT_80200254 = DAT_80200254 | 0x1000;
                    /* WARNING: Could not recover jumptable at 0x8010aab2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
