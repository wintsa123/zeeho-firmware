// 功能：在地址 0x80200254 用掩码 0x10 置位，保持其余位。
// 名称：FUN_8010a4e4
// 地址：0x8010a4e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a4e4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a4e4(void)

{
  uRam80200254 = uRam80200254 | 0x10;
  return;
}
