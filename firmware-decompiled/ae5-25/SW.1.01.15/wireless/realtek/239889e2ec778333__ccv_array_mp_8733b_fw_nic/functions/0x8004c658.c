// 功能：功能未能确认；可见将 0 写入 *DAT_8020180c 的操作。
// 名称：FUN_8004c658
// 地址：0x8004c658
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c658(void)

{
  int extraout_v1;

  (*DAT_8020074c)();
  **(undefined4 **)(extraout_v1 + 0x1840) = 0;
  *DAT_8020180c = 0;
  *DAT_8020183c = 0;
  *DAT_80201838 = 0;
  *DAT_80201864 = 0;
  *DAT_80201444 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
