// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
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
