// 功能：功能未能确认。读取 0x8003e9b4 的字，写入 v1+0x0 指向的字节，按 v0 是否为零选择路径。
// 名称：FUN_8010dacc
// 地址：0x8010dacc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003dacc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_8010dacc(void)

{
  if ((*pbRam8003e9b4 & 1) != 0) {
    return -(uint)*pbRam8003e44c >> 0x1f;
  }
  if (*pbRam8003e44c != 0) {
    *pbRam8003e9b4 = *pbRam8003e9b4 | 1;
  }
  return 1;
}
