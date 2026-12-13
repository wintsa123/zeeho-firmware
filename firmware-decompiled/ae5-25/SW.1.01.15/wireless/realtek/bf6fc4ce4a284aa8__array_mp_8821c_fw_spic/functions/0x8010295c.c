// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8010295c
// 地址：0x8010295c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010295c(void)

{
  *_DAT_800371f8 = &LAB_8003295e;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
