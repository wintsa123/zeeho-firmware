// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8005064c
// 地址：0x8005064c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005068a) overlaps instruction at (ram,0x80050686)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005064c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  uVar1 = param_4;
  if ((DAT_80201900 & _DAT_80207b20) != 0x100) {
    uVar1 = unaff_retaddr;
  }
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_800500ac(0x80204d4c,param_1,&local_res4,uVar1);
  FUN_80050544();
                    /* WARNING: Treating indirect jump as return */
  return;
}
