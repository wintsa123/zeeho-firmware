// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_801000c0
// 地址：0x801000c0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801000c0(void)

{
  *_DAT_800371f8 = &DAT_800300c1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
