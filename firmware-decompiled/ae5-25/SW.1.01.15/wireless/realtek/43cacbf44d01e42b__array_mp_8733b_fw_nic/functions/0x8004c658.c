// 功能：功能未能确认；可见将 0 写入 *DAT_80201804 的操作。
// 名称：FUN_8004c658
// 地址：0x8004c658
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c658(void)

{
  int extraout_v1;

  (*DAT_8020074c)();
  **(undefined4 **)(extraout_v1 + 0x1838) = 0;
  *DAT_80201804 = 0;
  *DAT_80201834 = 0;
  *DAT_80201830 = 0;
  *DAT_8020185c = 0;
  *DAT_8020143c = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
