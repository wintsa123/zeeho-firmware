// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056b60
// 地址：0x80056b60
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056d12) overlaps instruction at (ram,0x80056d0e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056b60(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint extraout_v1;
  uint extraout_v1_00;
  uint extraout_v1_01;
  code *UNRECOVERED_JUMPTABLE;

  (*DAT_80200178)(&DAT_802051ef,param_1,5);
  if ((extraout_v1 & 1) == 0) {
    iVar3 = FUN_800464e0();
    iVar3 = (**(code **)(iVar3 + 0x6dc))(3);
    iVar3 = (**(code **)(iVar3 + 0x6e0))(3);
    *(byte *)(iVar3 + 0x7075) = *(byte *)(iVar3 + 0x7075) & 0xf9;
    *(byte *)(iVar3 + 0x51f3) = *(byte *)(iVar3 + 0x51f3) & 0xbf;
  }
  else {
    DAT_80207080 = *DAT_802013d0;
    DAT_802051f0 = *(undefined1 *)(param_1 + 1);
    DAT_80207076 = 0;
    DAT_80207075 = DAT_80207075 & 0xf9;
    (*DAT_802006e0)(4);
    if ((extraout_v1_00 & 4) == 0) {
      puVar2 = (undefined *)FUN_800464e0();
    }
    else {
      DAT_80207090 = 0;
      _DAT_8020708c = *DAT_80201a00;
      puVar2 = &DAT_80200000;
    }
    if ((puVar2[0x51f1] & 4) != 0) {
      bVar1 = puVar2[0x709c];
      if ((bVar1 & 1) == 0) {
        puVar2[0x709c] = bVar1 & 1 | 100;
      }
      else {
        puVar2[0x709c] = bVar1 & 0xfe;
      }
    }
    *DAT_80201440 = 6;
    *DAT_80201444 = *DAT_80201444 & 0xf8 | 5;
    DAT_80207077 = 6;
  }
  DAT_80207074 = DAT_80207074 & 0xfe;
  DAT_80207075 = DAT_80207075 & 0xfe;
  (*DAT_802006d8)(5);
  if ((extraout_v1_01 & 8) == 0) {
    if ((DAT_802051b7 & 0x7f) == 0) {
      FUN_80041364(DAT_8020520b,0);
    }
  }
  else {
    FUN_80041364(DAT_8020520b,1);
  }
  FUN_800412c0();
  uVar4 = (*DAT_8020021c)(DAT_8020520b & 7,0);
  DAT_8020709e = (undefined1)(uVar4 >> 2);
                    /* WARNING: Could not recover jumptable at 0x80056d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
