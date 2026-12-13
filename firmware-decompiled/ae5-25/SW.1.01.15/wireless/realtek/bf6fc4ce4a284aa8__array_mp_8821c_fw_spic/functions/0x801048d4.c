// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_801048d4
// 地址：0x801048d4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_801048d4(void)

{
  (*DAT_80207270)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
