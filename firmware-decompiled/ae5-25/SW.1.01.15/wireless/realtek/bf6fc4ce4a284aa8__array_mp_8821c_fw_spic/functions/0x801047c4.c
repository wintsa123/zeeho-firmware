// 功能：功能未能确认。向 0x802001fc 写入字，运算见 0x801047d0 addiu v1,456。
// 名称：FUN_801047c4
// 地址：0x801047c4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800347c4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801047c4(void)

{
  uRam802001fc = uRam802001f8 & *puRam80037400;
  *puRam80037400 = uRam802001fc;
  return;
}
