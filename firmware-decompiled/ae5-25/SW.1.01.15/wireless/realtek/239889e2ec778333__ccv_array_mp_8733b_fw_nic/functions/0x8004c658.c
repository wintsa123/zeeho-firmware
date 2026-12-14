// 功能：调用 0x8020074c 槽后，经多个指针逐一清除控制与进度字段。
// 名称：FUN_8004c658
// 地址：0x8004c658
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c658(void)

{
  (*pcRam8020074c)();
  *puRam80201840 = 0;
  *puRam8020180c = 0;
  *puRam8020183c = 0;
  *puRam80201838 = 0;
  *puRam80201864 = 0;
  *puRam80201444 = 0;
  return;
}
