// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80031880
// 地址：0x80031880
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80031880(void)

{
  int iVar1;

  iVar1 = (*DAT_8020724c)(&DAT_802001c8,0,0x6754);
  (*DAT_8020724c)(iVar1 + 0x7ce8,0,0x6b0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
