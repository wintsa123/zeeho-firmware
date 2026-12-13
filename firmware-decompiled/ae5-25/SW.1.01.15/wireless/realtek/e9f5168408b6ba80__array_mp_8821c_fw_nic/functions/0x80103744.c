// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80103744
// 地址：0x80103744
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80103778) overlaps instruction at (ram,0x80103774)
    */

void FUN_80103744(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = FUN_80033470();
  if (*(char *)(iVar1 + 0x4544) == '\f') {
    FUN_800324b8();
  }
  FUN_80032d6c();
  FUN_80032d34(1);
                    /* WARNING: Could not recover jumptable at 0x801037b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
