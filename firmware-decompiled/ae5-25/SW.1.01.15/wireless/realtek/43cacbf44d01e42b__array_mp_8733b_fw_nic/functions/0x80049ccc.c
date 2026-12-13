// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80049ccc
// 地址：0x80049ccc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049ccc(char param_1)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == '\0') {
    piVar1 = (int *)&DAT_802070f0;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) >> 1 & 1) != 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    FUN_8004988c();
  }
  else {
    piVar1 = (int *)&DAT_802070f0;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) >> 1 & 1) == 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    if ((DAT_802070d1 == -1) && (_DAT_802070e0 = _DAT_802070e0 + 1, _DAT_802070e0 == _DAT_802070dc))
    {
      piVar1 = (int *)&DAT_802070f0;
      iVar2 = 0;
      do {
        if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) & 1) != 0) &&
           ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f1c) >> 1 & 1) != 0)) {
          *piVar1 = *piVar1 + 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 6;
      } while (iVar2 != 10);
      _DAT_802070e0 = 0;
    }
  }
  _DAT_802051a0 = _DAT_802051a0 | 0x1000;
                    /* WARNING: Could not recover jumptable at 0x80049e2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
