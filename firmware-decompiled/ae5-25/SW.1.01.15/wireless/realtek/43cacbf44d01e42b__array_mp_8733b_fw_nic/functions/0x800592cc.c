// 功能：功能未能确认。读取 0x80206ba8 的字节，写入 v0+0x1a84 指向的字节，按 a1 是否为零选择路径，调用 0x8004fb84。
// 名称：FUN_800592cc
// 地址：0x800592cc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800592cc(void)

{
  if ((bRam80206ba8 & 1) != 0) {
    bRam80206ba4 = bRam80206ba4 | 1;
    if ((bRam80206ba8 & 2) != 0) {
      FUN_8004fb84();
    }
  }
  return;
}
