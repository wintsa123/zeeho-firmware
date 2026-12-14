// 功能：功能未能确认。向 0x80204a98 写入字，向 0x80204a94 写入字，调用 0x80109d08。
// 名称：FUN_80105dfc
// 地址：0x80105dfc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035dfc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105dfc(byte *param_1)

{
  uRam80204a98 = FUN_80109d08(0xc58,0xffffffff);
  uRam80204a94 = (uint)*param_1 << 0x18 | uRam8003e6a8 & uRam80204a98;
  return;
}
