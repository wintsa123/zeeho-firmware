// 功能：功能未能确认。读取 0x8020724c 的字，经 0x8020724c 回调。
// 名称：FUN_800321c8
// 地址：0x800321c8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801021c8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800321c8(void)

{
  (*pcRam8020724c)(0x80207ee1,0,1);
  (*pcRam8020724c)(0x80207ee2,0,2);
  return;
}
