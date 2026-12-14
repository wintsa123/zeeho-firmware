// 功能：功能未能确认。读写 0x80204541 的字节，调用 0x8010a020。
// 名称：FUN_8010a0ec
// 地址：0x8010a0ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a0ec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a0ec(void)

{
  bRam80204541 = bRam80204541 | 0x80;
  *puRam8003e860 = uRam80204550;
  *pbRam8003e474 = *pbRam8003e474 | 0x10;
  FUN_8010a020(1);
  *puRam8003e7e0 = 0;
  *pbRam8003e85c = *pbRam8003e85c | 1;
  return;
}
