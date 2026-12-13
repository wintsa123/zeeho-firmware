// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_801097d4
// 地址：0x801097d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_801097d4(void)

{
  if (((((DAT_802044d2 & 1) != 0) && (DAT_802044d5 != '\x04')) && (DAT_802044d6 != '\x02')) &&
     ((DAT_802044d2 & 2) == 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
