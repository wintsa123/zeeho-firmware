// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80108dd8
// 地址：0x80108dd8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80108dd8(void)

{
  (*DAT_80207270)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
