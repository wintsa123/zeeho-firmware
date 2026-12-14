// 功能：检查 (0x802060bc & 1) != 0，按结果决定是否调用 0x8010aca0。
// 名称：FUN_8010ae04
// 地址：0x8010ae04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003ae04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010ae04(void)

{
  if ((bRam802060bc & 1) != 0) {
    FUN_8010aca0();
  }
  return;
}
