// 功能：功能未能确认。读取 0x80037598 的字，写入 v1+0x0 指向的字，比较 v1 与 11，调用 0x80031cec。
// 名称：FUN_80031da8
// 地址：0x80031da8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101da8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031da8(void)

{
  char cVar1;

  FUN_80031cec(0x3f0,uRam80037598,0xf);
  cVar1 = FUN_80031d74(0x3ec);
  if (cVar1 == '\v') {
    *puRam8003759c = *puRam8003759c & uRam80037490;
  }
  return;
}
