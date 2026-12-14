// 功能：按顺序调用 0x80034c68、0x80105700，随后返回。
// 名称：FUN_80032e18
// 地址：0x80032e18
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102e18。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032e18(void)

{
  FUN_80034c68();
  FUN_80105700(0,0);
  return;
}
