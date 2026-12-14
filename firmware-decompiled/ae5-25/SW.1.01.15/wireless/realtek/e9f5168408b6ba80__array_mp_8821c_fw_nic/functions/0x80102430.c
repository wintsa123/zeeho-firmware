// 功能：功能未能确认。读取 0x8003e328 的字，比较 v0 与 255。
// 名称：FUN_80102430
// 地址：0x80102430
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032430。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80102430(void)

{
  bool bVar1;

  bVar1 = false;
  if (*pcRam8003e328 == -1) {
    bVar1 = (*pbRam8003e32c & 7) == 7;
  }
  return bVar1;
}
