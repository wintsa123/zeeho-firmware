// 功能：功能未能确认。读取 0x8003e2b0 的字，写入 v1+0x0 指向的字，按 v0 是否为零选择路径。
// 名称：FUN_8010a0b4
// 地址：0x8010a0b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a0b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a0b4(void)

{
  *puRam8003e2b0 = 0x8003a0b5;
  do {
  } while ((*pbRam8003e85c & 1) != 0);
  *puRam8003e2b0 = 0x8003a0b6;
  return;
}
