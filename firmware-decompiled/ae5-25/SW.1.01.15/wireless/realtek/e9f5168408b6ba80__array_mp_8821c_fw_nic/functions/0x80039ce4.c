// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039ce4
// 地址：0x80039ce4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80039ce4(uint *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar6;

  uVar4 = param_4 & 0xff;
  uVar1 = param_4 & 0xfc;
  if ((param_3 == 0) && (uVar4 < 0x54)) {
    uVar5 = 0;
    uVar6 = 0;
    uVar3 = uVar1;
    do {
      uVar2 = uVar5 & 0xff ^ param_4 & 3;
      if (uVar2 == 0) {
        uVar2 = param_2 & 0x3f;
      }
      uVar6 = uVar6 | uVar2 << ((uVar5 & 3) << 3);
      uVar5 = uVar5 + 1;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar5 != 4);
    (*DAT_802074d0)(param_1,0xffffffff,uVar6);
    if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f1e0,0x8003e028,0,uVar4,uVar4 + 0x1d00,param_2,uVar6,uVar3,uVar1);
    }
  }
  else if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f1c0,0x8003e028);
  }
                    /* WARNING: Could not recover jumptable at 0x80039dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
