// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004391c
// 地址：0x8004391c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80043978) overlaps instruction at (ram,0x80043974)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004391c(void)

{
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [12];

  if (_DAT_80204070 != 0) {
    local_18[0] = 0;
    FUN_80041168(0x80203f90,0,0x14,&DAT_8020406c);
    *(char *)(extraout_v1 + 0x10) = *(char *)(extraout_v1 + 0x10) + '\x16';
    FUN_80043800(0x80203f90,local_18);
  }
  FUN_800437e0(0,0,0x80203f90);
                    /* WARNING: Could not recover jumptable at 0x80043980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
