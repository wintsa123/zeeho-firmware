// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80055030
// 地址：0x80055030
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80055062) overlaps instruction at (ram,0x8005505e)
    */

void FUN_80055030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;

  uVar1 = DAT_80201410;
  if (**(char **)(param_1 + 0x48) != '\0') {
    param_4 = unaff_retaddr;
  }
  uVar2 = 0;
  FUN_8004f2e4(0,DAT_80201410,1,param_4);
  FUN_8004f2e4(0,uVar1,uVar2);
  FUN_8004f2e4();
                    /* WARNING: Treating indirect jump as return */
  return;
}
