// 功能：功能未能确认。读取 0x802088e4 的字，按 a0 是否为零选择路径。
// 名称：FUN_80102c44
// 地址：0x80102c44
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032c44。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102c44(int param_1)

{
  int iStack_8;

  if (param_1 != 0) {
    for (iStack_8 = param_1 * iRam802088e4; iStack_8 != 0; iStack_8 = iStack_8 + -1) {
    }
  }
  return;
}
