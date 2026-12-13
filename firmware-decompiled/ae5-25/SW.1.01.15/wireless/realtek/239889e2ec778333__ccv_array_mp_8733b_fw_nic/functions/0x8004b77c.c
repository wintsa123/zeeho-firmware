// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004b77c
// 地址：0x8004b77c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004b7ca) overlaps instruction at (ram,0x8004b7c8)
    */

void FUN_8004b77c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  undefined4 unaff_retaddr;

  if (in_v0 == 0) {
    param_4 = unaff_retaddr;
  }
  FUN_8004f0d0(0x1c24,1,param_3,param_4);
  *DAT_80201c6c = *DAT_80201c6c | 2;
  *DAT_80201bf4 = 0xff;
  iVar1 = FUN_8004df98(0x80207230,0);
  (**(code **)(iVar1 + 0x684))(1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
