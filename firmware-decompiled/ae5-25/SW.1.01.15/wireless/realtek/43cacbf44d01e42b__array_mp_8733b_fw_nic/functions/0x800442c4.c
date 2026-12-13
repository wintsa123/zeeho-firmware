// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800442c4
// 地址：0x800442c4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80044340) overlaps instruction at (ram,0x8004433c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800442c4(char param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == '\0') {
    FUN_80041364(param_2,0);
    iVar1 = FUN_800412c0();
    **(undefined1 **)(iVar1 + 0x17f0) = 0;
    *DAT_802017f4 = 2;
    FUN_800427ec(0,0);
    if (DAT_80200488 == 0) {
      (*(code *)0x0)(DAT_802051d4);
      FUN_8004b77c(param_2);
      FUN_800417f8();
      *(byte *)(extraout_v1 + 0x6d95) = *(byte *)(extraout_v1 + 0x6d95) & 0xfc;
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_80043ac0(0xc,1,param_2);
    }
    puVar2[0x6d94] = puVar2[0x6d94] & 0xfb;
  }
  else if (param_1 == '\x01') {
    iVar1 = FUN_8004421c(param_2);
    _DAT_80206e38 = **(undefined4 **)(iVar1 + 0x14b8);
    _DAT_80206e3c = *DAT_802014c8;
    _DAT_80206e40 = *DAT_802014bc;
    _DAT_80206e44 = *DAT_802014cc;
    _DAT_80206e48 = *DAT_8020159c;
  }
                    /* WARNING: Could not recover jumptable at 0x800443ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
