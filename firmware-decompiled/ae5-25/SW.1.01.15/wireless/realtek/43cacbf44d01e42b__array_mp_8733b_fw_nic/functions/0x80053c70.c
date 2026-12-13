// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80053c70
// 地址：0x80053c70
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80053cb6) overlaps instruction at (ram,0x80053cb2)
    */

void FUN_80053c70(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_80051cb0(param_1,0xff,param_3);
  FUN_80052954(param_1);
  FUN_8005062c(s_InitRate__bx_8020255c,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
