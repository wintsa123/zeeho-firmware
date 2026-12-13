// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_800400c8
// 地址：0x800400c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_800400c8(void)

{
  *DAT_8020180c = 0x800400c9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
