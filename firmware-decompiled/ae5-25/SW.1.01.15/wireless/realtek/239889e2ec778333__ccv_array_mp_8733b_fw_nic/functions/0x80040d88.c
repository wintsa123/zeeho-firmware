// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80040d88
// 地址：0x80040d88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80040dbe) overlaps instruction at (ram,0x80040dba)
    */

undefined * FUN_80040d88(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_80043ef0(param_1);
  (**(code **)(iVar1 + 0x1c8))(1);
  FUN_80042160();
  FUN_80056674(param_1);
  FUN_80043de4();
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}
