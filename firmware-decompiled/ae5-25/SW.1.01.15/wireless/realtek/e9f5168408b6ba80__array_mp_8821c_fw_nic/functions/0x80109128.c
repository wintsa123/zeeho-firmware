// 功能：功能未能确认。读写 0x80204545 的字节，调用 0x801031e8。
// 名称：FUN_80109128
// 地址：0x80109128
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039128。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109128(undefined1 param_1)

{
  bRam80204545 = bRam80204545 & 0xfb;
  FUN_801031e8(param_1);
  return;
}
