// 功能：功能未能确认。向 0x80203099 写入字节，向 0x8020309d 写入字节，调用 0x80032884。
// 名称：FUN_80031f5c
// 地址：0x80031f5c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101f5c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80031f5c(int param_1)

{
  uRam80203099 = *(undefined1 *)(param_1 + 8);
  uRam80202e32 = *(undefined1 *)(param_1 + 9);
  uRam80203098 = *(undefined1 *)(param_1 + 10);
  bRam8020309c = *(byte *)(param_1 + 0xb) & 0xf;
  bRam8020309d = *(byte *)(param_1 + 0xb) >> 4;
  FUN_80032884();
  return 0;
}
