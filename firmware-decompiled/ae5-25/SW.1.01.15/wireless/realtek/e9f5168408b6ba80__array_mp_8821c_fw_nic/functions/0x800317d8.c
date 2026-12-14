// 功能：通过地址 0x8020724c 中的指针转交处理，传入 0x80207cef,0,3。
// 名称：FUN_800317d8
// 地址：0x800317d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801017d8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800317d8(void)

{
  (*pcRam8020724c)(0x80207cef,0,3);
  return;
}
