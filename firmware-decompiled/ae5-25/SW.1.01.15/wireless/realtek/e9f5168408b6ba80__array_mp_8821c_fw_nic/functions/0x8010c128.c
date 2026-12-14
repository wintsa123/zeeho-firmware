// 功能：功能未能确认。读取 0x8020837c 的字节，写入 v0+0x6ac 指向的字节，按 v1 是否为零选择路径。
// 名称：FUN_8010c128
// 地址：0x8010c128
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c128。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c128(void)

{
  if ((bRam8020837c & 1) != 0) {
    uRam80208394 = 0;
    uRam80208395 = 0;
  }
  return;
}
