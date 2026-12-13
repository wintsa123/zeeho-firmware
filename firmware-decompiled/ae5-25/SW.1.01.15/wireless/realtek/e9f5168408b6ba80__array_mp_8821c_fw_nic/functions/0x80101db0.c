// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80101db0
// 地址：0x80101db0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80101dfa) overlaps instruction at (ram,0x80101df8)
    */

void FUN_80101db0(undefined1 param_1)

{
  int iVar1;

  FUN_80033064(param_1);
  func_0x8003b1c8(1);
  FUN_800328d0(param_1);
  FUN_80032f74();
  iVar1 = FUN_80035924();
  (**(code **)(iVar1 + 0x739c))();
                    /* WARNING: Treating indirect jump as return */
  return;
}
