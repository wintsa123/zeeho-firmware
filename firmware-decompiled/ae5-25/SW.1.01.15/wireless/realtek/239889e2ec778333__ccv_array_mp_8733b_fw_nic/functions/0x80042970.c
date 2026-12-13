// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80042970
// 地址：0x80042970
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800429d6) overlaps instruction at (ram,0x800429d2)
    */

void FUN_80042970(uint param_1)

{
  int iVar1;

  if ((param_1 & 0xff) == 0) {
    param_1 = 1;
  }
  FUN_8004b77c(param_1);
  (*DAT_80200214)(1,0,0);
  iVar1 = FUN_8004156c();
  iVar1 = (**(code **)(iVar1 + 0x468))(4);
  *(undefined1 *)(iVar1 + 0x6e4a) = 1;
  FUN_800427ec(1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}
