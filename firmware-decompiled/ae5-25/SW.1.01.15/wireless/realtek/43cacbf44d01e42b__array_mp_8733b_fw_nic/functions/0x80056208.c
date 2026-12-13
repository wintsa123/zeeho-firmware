// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80056208
// 地址：0x80056208
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056208(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint extraout_v1;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;

  if ((DAT_80207075 & 1) == 0) {
    DAT_80207075 = DAT_80207075 | 1;
    iVar2 = (*DAT_802006d8)();
    iVar2 = (**(code **)(iVar2 + 0x6dc))(0);
    (**(code **)(iVar2 + 0x6e0))(0);
    puVar1 = DAT_80201a04;
    if ((extraout_v1 & 2) != 0) {
      *DAT_80201a04 = *DAT_80201a04 | 0x1000;
      *puVar1 = *puVar1 | DAT_802017e8;
    }
    uVar6 = (*DAT_80200590)(DAT_8020520b & 7,0);
    uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar3 = (uint)uVar6;
    uVar5 = -uVar4;
    if (uVar3 <= uVar4) {
      uVar5 = ~uVar4;
    }
    uVar4 = (uint)bRam802070c4;
    if ((uVar4 < 10) || (uVar4 < 0x14)) {
      *(char *)(uVar4 + 0x802070b0) = (char)(uVar3 + uVar5 >> 10);
    }
    bRam802070c4 = bRam802070c4 + 1;
    if (bRam802070c4 == 0x14) {
      bRam802070c4 = 0;
    }
    if ((((DAT_802051f3 & 4) != 0) && (_DAT_80207094 < uVar3)) &&
       ((uint)DAT_8020709b << 10 < uVar3 - _DAT_80207094)) {
      cRam80207099 = cRam80207099 + '\x01';
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80056318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
