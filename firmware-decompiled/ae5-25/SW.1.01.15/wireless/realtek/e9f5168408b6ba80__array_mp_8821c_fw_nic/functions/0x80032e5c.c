// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80032e5c
// 地址：0x80032e5c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80032e82) overlaps instruction at (ram,0x80032e7e)
    */

void FUN_80032e5c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int in_v0;
  uint uVar1;
  int in_v1;
  uint uStack00000010;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = -in_v0 & param_4 | param_2 & param_1;
  *(char *)(in_v1 + 0x4311) = (char)uVar1;
  uStack00000010 = uVar1 & param_1 & param_3;
  FUN_8003a7f0(DAT_80207620,0,0x14);
                    /* WARNING: Could not recover jumptable at 0x80032e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
