// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004a534
// 地址：0x8004a534
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004acc0) overlaps instruction at (ram,0x8004acbc)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004a534(void)

{
  int iVar1;
  undefined *puVar2;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  *DAT_8020180c = 0x8004a535;
  iVar1 = (*DAT_80200190)();
  if (*(int *)(iVar1 + 0x5164) != 0) {
    FUN_800487ec(0);
    FUN_8004845c();
    FUN_8004908c();
    FUN_8004907c();
    FUN_8004847c();
    (*DAT_8020020c)();
    FUN_8004906c();
    FUN_8004905c();
    iVar1 = (*DAT_802003a8)();
    if (((*(uint *)(iVar1 + 0x1b9c) & _DAT_80205164) == 0) || ((DAT_802015a8 & _DAT_80205164) != 0))
    {
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_8004859c(0);
    }
    if (((*(uint *)(puVar2 + 0x1ba0) & _DAT_80205164) == 0) || ((DAT_80201844 & _DAT_80205164) != 0)
       ) {
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_8004859c(1);
    }
    if (((*(uint *)(puVar2 + 0x1ba4) & _DAT_80205164) == 0) || ((DAT_80201b98 & _DAT_80205164) != 0)
       ) {
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_8004859c(2);
    }
    if (((*(uint *)(puVar2 + 0x1ba8) & _DAT_80205164) == 0) || ((DAT_80201724 & _DAT_80205164) != 0)
       ) {
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_8004859c(3);
    }
    if (((*(uint *)(puVar2 + 0x1bac) & _DAT_80205164) == 0) || ((DAT_802017f0 & _DAT_80205164) != 0)
       ) {
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_8004859c(4);
    }
    if (((*(uint *)(puVar2 + 0x1bb0) & _DAT_80205164) == 0) || ((DAT_80201584 & _DAT_80205164) != 0)
       ) {
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_8004859c(5);
    }
    if (((*(uint *)(puVar2 + 0x1bb4) & _DAT_80205164) == 0) || ((DAT_802014fc & _DAT_80205164) != 0)
       ) {
      puVar2 = &DAT_80200000;
    }
    else {
      puVar2 = (undefined *)FUN_8004859c(6);
    }
    if (((*(uint *)(puVar2 + 0x1bb8) & _DAT_80205164) != 0) && (-1 < (int)_DAT_80205164)) {
      puVar2 = (undefined *)FUN_8004859c(7);
      goto code_r0x8004a77a;
    }
  }
  puVar2 = &DAT_80200000;
code_r0x8004a77a:
  if (*(int *)(puVar2 + 0x514c) != 0) {
    FUN_800489d8(0);
    FUN_800489d8(1);
    FUN_800489d8(2);
    FUN_800489d8(3);
    FUN_800489d8(4);
    FUN_80048714(0);
    FUN_800488b8(0);
    FUN_80048948(0);
    FUN_8004885c(0);
    FUN_8004901c();
  }
  iVar1 = FUN_8004902c();
  puVar2 = (undefined *)(iVar1 + 0x5138);
  if (*(uint *)(iVar1 + 0x5150) != 0) {
    if ((*(uint *)(iVar1 + 0x5150) & 1) == 0) {
      puVar2 = &DAT_80200000;
    }
    *(uint *)(puVar2 + 0x54) = *(uint *)(puVar2 + 0x54) | 1;
    FUN_80049204(0);
    FUN_800490d0(0x10);
    FUN_800490d0(0x20);
    FUN_800490d0(0x30);
    FUN_800490d0(0x40);
    FUN_800490d0(0x50);
    FUN_800490d0(0x60);
    FUN_800490d0(0x70);
    FUN_80049204(1);
    FUN_80049204(2);
    FUN_80049204(3);
  }
  iVar1 = FUN_80049204(4);
  if (*(int *)(iVar1 + 0x5154) != 0) {
    FUN_80048fac(0);
    FUN_80048f88(0x10);
    FUN_80048f88(0x20);
    FUN_80048f88(0x30);
    FUN_80048f88(0x40);
    FUN_80048f88(0x50);
    FUN_80048f88(0x60);
    FUN_80048f88(0x70);
    FUN_80048fac(1);
    FUN_80048fac(2);
    FUN_80048fac(3);
    FUN_80048fac(4);
    FUN_80040d88(0);
    FUN_80040d88(1);
    FUN_80040d88(2);
    FUN_80040d88(3);
  }
  iVar1 = FUN_80040d88(4);
  if (*(int *)(iVar1 + 0x5158) != 0) {
    FUN_80048714(1);
    FUN_800488b8(1);
    FUN_80048948(1);
    FUN_8004885c(1);
    FUN_80048714(2);
    FUN_800488b8(2);
    FUN_80048948(2);
    FUN_8004885c(2);
    FUN_80048714(3);
    FUN_800488b8(3);
    FUN_80048948(3);
    FUN_8004885c(3);
    FUN_80048714(4);
    FUN_800488b8(4);
    FUN_80048948(4);
    FUN_8004885c(4);
    FUN_800487ec(1);
    FUN_800487ec(2);
    FUN_800487ec(3);
  }
  FUN_800487ec(4);
  **(undefined4 **)(extraout_v1 + 0x180c) = 0x8004a536;
                    /* WARNING: Could not recover jumptable at 0x8004acd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
