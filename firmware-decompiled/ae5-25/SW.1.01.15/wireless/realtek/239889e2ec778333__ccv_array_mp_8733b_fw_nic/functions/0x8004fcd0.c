// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004fcd0
// 地址：0x8004fcd0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004fcd0(void)

{
  if (((((DAT_802051ce & 1) != 0) && (DAT_80206bbd != '\x04')) && (DAT_80206bbe != '\x02')) &&
     ((DAT_802051ce & 2) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
