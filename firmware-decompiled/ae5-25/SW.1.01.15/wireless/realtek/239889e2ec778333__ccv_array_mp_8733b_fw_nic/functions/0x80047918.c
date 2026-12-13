// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047918
// 地址：0x80047918
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047982) overlaps instruction at (ram,0x80047980)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047918(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined *unaff_s0;
  undefined *unaff_s1;
  code *UNRECOVERED_JUMPTABLE;

  bVar1 = *_DAT_802046e8;
  if ((bVar1 == 4) || (bVar1 == 9)) {
    unaff_s0 = &DAT_80200000;
    unaff_s1 = &DAT_80200000;
    iVar2 = (*DAT_8020024c)(0x80047f11,0,*(undefined2 *)(_DAT_802046e4 + 0x16),1,0);
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x46d8) + 1) ^ 3;
  }
  (**(code **)(unaff_s1 + 0x24c))
            (0x80047f01,param_1,*(undefined2 *)(*(int *)(unaff_s0 + 0x46e4) + 0x22),1,bVar1);
  FUN_8004785c(5);
                    /* WARNING: Could not recover jumptable at 0x80047992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
