// 功能：按顺序调用 0x8010c2d0、0x8010c1c0，随后返回。
// 名称：FUN_8010c350
// 地址：0x8010c350
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c350。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c350(void)

{
  FUN_8010c2d0();
  FUN_8010c1c0();
  return;
}
