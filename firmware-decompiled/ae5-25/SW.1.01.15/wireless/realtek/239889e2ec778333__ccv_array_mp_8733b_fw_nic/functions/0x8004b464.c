// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004b464
// 地址：0x8004b464
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004b464(void)

{
  do {
  } while ((*DAT_80201c58 & 1) != 0);
  *DAT_80201bec = *DAT_80201bec & 0xef;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
