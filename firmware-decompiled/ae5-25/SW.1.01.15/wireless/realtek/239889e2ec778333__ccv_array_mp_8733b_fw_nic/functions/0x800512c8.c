// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800512c8
// 地址：0x800512c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800512e8) overlaps instruction at (ram,0x800512e6)
    */

undefined * FUN_800512c8(char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  switch(param_1 + -0x40) {
  case '\0':
    break;
  case '\x02':
    break;
  case '\x03':
    break;
  case '\x06':
    break;
  case '\a':
    break;
  case '\b':
    break;
  case '\t':
    break;
  case '\v':
    break;
  case '\f':
    break;
  case '\x0e':
    break;
  case '\x0f':
    FUN_800540a4(param_2,param_2,param_3,unaff_retaddr);
    goto code_r0x80051348;
  case '\x12':
  }
code_r0x80051348:
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}
