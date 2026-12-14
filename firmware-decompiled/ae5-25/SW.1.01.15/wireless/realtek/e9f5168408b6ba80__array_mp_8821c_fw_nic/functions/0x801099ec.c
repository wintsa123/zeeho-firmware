// 功能：检查 (0x8020453c & 0x7f) != 0，按结果决定是否调用 0x80103a14。
// 名称：FUN_801099ec
// 地址：0x801099ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800399ec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801099ec(void)

{
  if ((bRam8020453c & 0x7f) != 0) {
    FUN_80103a14(bRam8020453f >> 5);
  }
  return;
}
