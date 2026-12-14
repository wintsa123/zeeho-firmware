// 功能：功能未能确认。读取 0x802042f6 的字节，按 v0 是否为零选择路径，调用 0x80034cd4。
// 名称：FUN_80034dd8
// 地址：0x80034dd8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104dd8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034dd8(void)

{
  if (cRam802042f6 == '\0') {
    FUN_80034cd4(1,0);
    FUN_80034cd4(2,0);
    FUN_80034cd4(3,0);
  }
  return;
}
