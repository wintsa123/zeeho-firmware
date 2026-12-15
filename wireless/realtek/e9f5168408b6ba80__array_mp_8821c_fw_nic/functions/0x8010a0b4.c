// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x8003a0b4、0x8003a0b5、0x8003a0b6。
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
