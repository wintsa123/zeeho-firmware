// 功能：功能未能确认。读写 0x802044da 的字节，经 0x802075f0 回调。
// 名称：FUN_80032500
// 地址：0x80032500
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102500。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032500(byte *param_1)

{
  bRam802044da = bRam802044da & 0xf | *param_1 << 4;
  (*pcRam802075f0)(9);
  bRam802044da = bRam802044da & 0xf | *param_1 & 0xf0;
  (*pcRam802075f0)(9);
  return;
}
