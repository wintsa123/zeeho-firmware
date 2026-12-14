// 功能：功能未能确认。读取 0x80100fcf 的字节，按 a2 是否为零选择路径，调用 0x80032e30。
// 名称：FUN_80032e88
// 地址：0x80032e88
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102e88。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032e88(byte param_1)

{
  if ((((bRam80100fcf & 1) == 0) && ((bRam80100fd2 & 0xf) == param_1)) && ((bRam802044d8 & 1) != 0))
  {
    (*pcRam8020761c)();
    FUN_80032e30();
  }
  return;
}
