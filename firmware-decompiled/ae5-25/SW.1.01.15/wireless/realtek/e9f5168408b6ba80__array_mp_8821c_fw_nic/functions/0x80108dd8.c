// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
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
