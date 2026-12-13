// 功能：功能未能确认；可见将 1 写入 DAT_802071dd 的操作。
// 名称：FUN_8004845c
// 地址：0x8004845c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004845c(void)

{
  DAT_802071dd = 1;
  (*DAT_8020020c)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
