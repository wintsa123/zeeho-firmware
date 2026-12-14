// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102e5c。
// 名称：FUN_80102fdc
// 地址：0x80102fdc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032fdc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102fdc(void)

{
  bRam80207dba = bRam80207dba & 0xfe;
  FUN_80102e5c(0,bRam80207db0 >> 5);
  return;
}
