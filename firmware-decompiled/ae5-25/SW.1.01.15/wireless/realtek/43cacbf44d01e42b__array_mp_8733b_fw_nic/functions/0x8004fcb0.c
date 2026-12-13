// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004fcb0
// 地址：0x8004fcb0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004fcb0(void)

{
  if (((((DAT_802051b6 & 1) != 0) && (DAT_80206ba5 != '\x04')) && (DAT_80206ba6 != '\x02')) &&
     ((DAT_802051b6 & 2) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
