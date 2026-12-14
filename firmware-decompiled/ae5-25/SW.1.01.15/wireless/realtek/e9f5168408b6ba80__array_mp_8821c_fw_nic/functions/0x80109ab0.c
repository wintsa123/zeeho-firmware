// 功能：功能未能确认。读取 0x80204a70 的字节，按 v1 是否为零选择路径，调用 0x80033744。
// 名称：FUN_80109ab0
// 地址：0x80109ab0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039ab0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109ab0(void)

{
  if (((bRam80204a70 & 1) != 0) && ((bRam80207dd3 & 1) == 0)) {
    FUN_80033744();
  }
  return;
}
