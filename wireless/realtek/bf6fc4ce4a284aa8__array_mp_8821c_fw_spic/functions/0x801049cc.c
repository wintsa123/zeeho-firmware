// 功能：检查 (0x80204d30 & 2) != 0，按结果决定是否调用 0x80105770。
// 名称：FUN_801049cc
// 地址：0x801049cc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800349cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801049cc(void)

{
  if ((bRam80204d30 & 2) != 0) {
    FUN_80105770(1);
  }
  return;
}
