// 功能：功能未能确认。读取 0x8003e984 的字，写入 v1+0x0 指向的字，比较 v1 与 11，调用 0x80033e30。
// 名称：FUN_80033eec
// 地址：0x80033eec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103eec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033eec(void)

{
  char cVar1;

  FUN_80033e30(0x3f0,uRam8003e984,0xf);
  cVar1 = FUN_80033eb8(0x3ec);
  if (cVar1 == '\v') {
    *puRam8003e988 = *puRam8003e988 & uRam8003e98c;
  }
  return;
}
