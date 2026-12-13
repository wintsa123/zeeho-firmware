// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800364d4
// 地址：0x800364d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80036506) overlaps instruction at (ram,0x80036502)
    */

void FUN_800364d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  uVar1 = param_4;
  if (DAT_80202cc0 != 1) {
    uVar1 = unaff_retaddr;
  }
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80106018(0x802083b0,param_1,&local_res4,uVar1);
  FUN_801063cc();
                    /* WARNING: Treating indirect jump as return */
  return;
}
