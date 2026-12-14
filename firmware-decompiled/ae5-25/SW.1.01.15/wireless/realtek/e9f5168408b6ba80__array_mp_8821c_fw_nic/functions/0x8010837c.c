// 功能：功能未能确认。读取 0x8003e7b0 的字，写入 v1+0x0 指向的字节，经 0x802074dc 回调。
// 名称：FUN_8010837c
// 地址：0x8010837c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003837c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_8010837c(void)

{
  *pbRam8003e7b0 = *pbRam8003e7b0 & 0xc0;
  (*pcRam802074dc)(10);
  return *pbRam8003e7b4 >> 7 ^ 1;
}
