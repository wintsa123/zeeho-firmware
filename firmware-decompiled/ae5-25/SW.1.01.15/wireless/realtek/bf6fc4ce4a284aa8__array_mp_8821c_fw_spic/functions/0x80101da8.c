// 功能：功能未能确认；可见对 func_0x80034b08 的调用。
// 名称：FUN_80101da8
// 地址：0x80101da8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101da8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_retaddr;

  param_2 = param_2 & 0xff;
  (*DAT_802074d0)(0x1080,_DAT_80037304,1);
  iVar2 = 1;
  (*DAT_802074d0)(0,1,1);
  uVar3 = param_2 ^ 1;
  uVar1 = func_0x80034b08(0xcb8,-iVar2);
  if (uVar3 == 0) {
    uVar1 = uVar1 | _DAT_8003730c;
    uVar3 = _DAT_80037310;
  }
  else if (param_2 == 0) {
    uVar1 = uVar1 | _DAT_80037304;
    uVar3 = _DAT_80037308;
  }
  else {
    if (param_2 != 2) goto LAB_80101e36;
    uVar1 = uVar1 | _DAT_80037314;
    uVar3 = _DAT_80037318;
  }
  uVar1 = uVar1 & uVar3;
LAB_80101e36:
  (*DAT_802074d0)(0xcb8,0xffffffff,uVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
