// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056b80
// 地址：0x80056b80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80056d32) overlaps instruction at (ram,0x80056d2e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056b80(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint extraout_v1;
  uint extraout_v1_00;
  uint extraout_v1_01;
  code *UNRECOVERED_JUMPTABLE;

  (*DAT_80200178)(&DAT_80205207,param_1,5);
  if ((extraout_v1 & 1) == 0) {
    iVar3 = FUN_800464e0();
    iVar3 = (**(code **)(iVar3 + 0x6dc))(3);
    iVar3 = (**(code **)(iVar3 + 0x6e0))(3);
    *(byte *)(iVar3 + 0x708d) = *(byte *)(iVar3 + 0x708d) & 0xf9;
    *(byte *)(iVar3 + 0x520b) = *(byte *)(iVar3 + 0x520b) & 0xbf;
  }
  else {
    DAT_80207098 = *DAT_802013d8;
    DAT_80205208 = *(undefined1 *)(param_1 + 1);
    DAT_8020708e = 0;
    DAT_8020708d = DAT_8020708d & 0xf9;
    (*DAT_802006e0)(4);
    if ((extraout_v1_00 & 4) == 0) {
      puVar2 = (undefined *)FUN_800464e0();
    }
    else {
      DAT_802070a8 = 0;
      _DAT_802070a4 = *DAT_80201a08;
      puVar2 = &DAT_80200000;
    }
    if ((puVar2[0x5209] & 4) != 0) {
      bVar1 = puVar2[0x70b4];
      if ((bVar1 & 1) == 0) {
        puVar2[0x70b4] = bVar1 & 1 | 100;
      }
      else {
        puVar2[0x70b4] = bVar1 & 0xfe;
      }
    }
    *DAT_80201448 = 6;
    *DAT_8020144c = *DAT_8020144c & 0xf8 | 5;
    DAT_8020708f = 6;
  }
  DAT_8020708c = DAT_8020708c & 0xfe;
  DAT_8020708d = DAT_8020708d & 0xfe;
  (*DAT_802006d8)(5);
  if ((extraout_v1_01 & 8) == 0) {
    if ((DAT_802051cf & 0x7f) == 0) {
      FUN_80041364(DAT_80205223,0);
    }
  }
  else {
    FUN_80041364(DAT_80205223,1);
  }
  FUN_800412c0();
  uVar4 = (*DAT_8020021c)(DAT_80205223 & 7,0);
  DAT_802070b6 = (undefined1)(uVar4 >> 2);
                    /* WARNING: Could not recover jumptable at 0x80056d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
