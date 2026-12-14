// 功能：功能未能确认。向 0x802001fc 写入字，运算见 0x80108cd4 addiu v1,456。
// 名称：FUN_80108cc8
// 地址：0x80108cc8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038cc8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108cc8(void)

{
  uRam802001fc = uRam802001f8 & *puRam8003e7a8;
  *puRam8003e7a8 = uRam802001fc;
  return;
}
