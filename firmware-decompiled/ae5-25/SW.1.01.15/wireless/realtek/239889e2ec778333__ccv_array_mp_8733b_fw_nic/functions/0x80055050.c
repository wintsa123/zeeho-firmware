// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80055050
// 地址：0x80055050
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80055082) overlaps instruction at (ram,0x8005507e)
    */

void FUN_80055050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;

  uVar1 = DAT_80201418;
  if (**(char **)(param_1 + 0x48) != '\0') {
    param_4 = unaff_retaddr;
  }
  uVar2 = 0;
  FUN_8004f304(0,DAT_80201418,1,param_4);
  FUN_8004f304(0,uVar1,uVar2);
  FUN_8004f304();
                    /* WARNING: Treating indirect jump as return */
  return;
}
