// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010618c
// 地址：0x8010618c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010618c(int param_1)

{
  ushort uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = *(ushort *)(param_1 + 8);
  if (*(byte *)(param_1 + 10) < 2) {
    if (0x100 < uVar1) goto LAB_8010621a;
    iVar2 = -0x7fdfa15d;
    DAT_80205e21 = (char)uVar1;
  }
  else {
    if ((*(byte *)(param_1 + 10) != 2) || (0x100 < uVar1)) goto LAB_8010621a;
    iVar2 = -0x7fdfa05d;
    DAT_80205e22 = (char)uVar1;
  }
  (*DAT_802072a0)(0,((uint)*(byte *)(param_1 + 0xb) + (uint)*_DAT_80037464) * 0x80 + _DAT_80037544,
                  iVar2 + _DAT_8003728c,uVar1,0,0);
LAB_8010621a:
                    /* WARNING: Could not recover jumptable at 0x80106220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
