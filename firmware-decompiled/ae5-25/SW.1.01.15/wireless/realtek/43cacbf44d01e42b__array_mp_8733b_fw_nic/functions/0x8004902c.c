// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004902c
// 地址：0x8004902c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004902c(void)

{
  if (((DAT_802051ef & 1) != 0) && ((DAT_8020709f & 1) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_80047f60();
                    /* WARNING: Treating indirect jump as return */
  return;
}
