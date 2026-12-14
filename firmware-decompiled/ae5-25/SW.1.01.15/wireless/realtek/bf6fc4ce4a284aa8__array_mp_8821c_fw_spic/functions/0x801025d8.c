// 功能：功能未能确认。读取 0x80037264 的字，写入 v1+0x0 指向的字，按 a2 是否为零选择路径。
// 名称：FUN_801025d8
// 地址：0x801025d8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800325d8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801025d8(char param_1,char param_2)

{
  if (*pcRam80037264 != '\0') {
    *puRam80037268 = *puRam80037268 | uRam8003726c;
    return;
  }
  *pcRam80037264 = param_1;
  if (param_2 != '\0') {
    *pbRam80037270 = *pbRam80037270 ^ 0x80;
  }
  return;
}
