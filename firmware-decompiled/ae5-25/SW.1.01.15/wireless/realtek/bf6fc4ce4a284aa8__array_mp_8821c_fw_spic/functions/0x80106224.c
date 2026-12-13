// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80106224
// 地址：0x80106224
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80106224(uint param_1)

{
  undefined1 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  if (param_1 == 0) {
    param_1 = 1;
  }
  if ((DAT_802060a5 != 0) && ((&DAT_80205e20)[param_1] != '\0')) {
    if (param_1 == 1) {
      iVar2 = -0x7fdfa15d;
      uVar1 = DAT_80205e21;
    }
    else {
      if (param_1 != 2) goto LAB_801062b0;
      iVar2 = -0x7fdfa05d;
      uVar1 = DAT_80205e22;
    }
    (*DAT_802072a0)(0,iVar2 + _DAT_8003728c,
                    ((*_DAT_80037464 & 0xfff) + (uint)DAT_802060a5) * 0x80 + _DAT_80037544,uVar1,0,0
                   );
  }
LAB_801062b0:
                    /* WARNING: Could not recover jumptable at 0x801062b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
