// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80032cd0
// 地址：0x80032cd0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80032cd0(void)

{
  DAT_802044db = (*DAT_802075f4)((uint)DAT_80204539 -
                                 ((byte)FUN_80100000[((DAT_802044d8 >> 1 & 0xf) + 0x7e8) * 2 + 3] &
                                 0xf));
                    /* WARNING: Read-only address (ram,0x80100fce) is written */
  uRam80100fce = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
