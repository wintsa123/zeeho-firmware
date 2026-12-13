// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004fa7c
// 地址：0x8004fa7c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004fad4) overlaps instruction at (ram,0x8004fad0)
    */

void FUN_8004fa7c(void)

{
  undefined *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80206bc0 & 0x80) == 0) {
    puVar1 = (undefined *)(*DAT_80200214)(0xff,0xff,0x2f);
  }
  else {
    puVar1 = &DAT_80200000;
  }
  (**(code **)(puVar1 + 0x57c))();
  FUN_8004b7d0();
  iVar2 = FUN_8004156c(1);
  (**(code **)(iVar2 + 0x468))(8);
                    /* WARNING: Could not recover jumptable at 0x8004faec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
