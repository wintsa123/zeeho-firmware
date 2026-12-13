// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010db10
// 地址：0x8010db10
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010db10(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (*DAT_80207250)(&DAT_80207cf2,param_1,1);
  *(undefined1 *)(iVar1 + 0x61e0) = 5;
  bVar2 = DAT_80207cf2 & 1;
  if ((DAT_80207cf2 & 1) == 0) {
    iVar1 = FUN_8003a7a4(0x8003dc7d);
    **(byte **)(iVar1 + -0x1658) = bVar2;
    *_DAT_8003e9ac = bVar2;
    DAT_802084d1 = bVar2;
    DAT_802084d2 = bVar2;
  }
  else {
    DAT_802084d1 = 0;
    DAT_802084d2 = 0;
    *_DAT_8003e9a8 = 0x48;
    *_DAT_8003e9ac = 1;
    *_DAT_8003e448 = _DAT_8003e9b8;
    FUN_8003a7f0(0x8003dc7d,0,200,UNRECOVERED_JUMPTABLE,1);
  }
                    /* WARNING: Could not recover jumptable at 0x8010dbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
