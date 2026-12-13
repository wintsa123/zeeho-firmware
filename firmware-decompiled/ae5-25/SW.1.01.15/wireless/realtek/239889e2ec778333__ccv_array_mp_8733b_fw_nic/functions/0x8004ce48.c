// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_8004ce48
// 地址：0x8004ce48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004ce48(void)

{
  (*DAT_80200198)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
