// 功能：调用 0x8020074c 槽后，经多个指针逐一清除控制与进度字段。
// 名称：FUN_8004c658
// 地址：0x8004c658
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c658(void)

{
  (*pcRam8020074c)();
  *puRam80201838 = 0;
  *puRam80201804 = 0;
  *puRam80201834 = 0;
  *puRam80201830 = 0;
  *puRam8020185c = 0;
  *puRam8020143c = 0;
  return;
}
