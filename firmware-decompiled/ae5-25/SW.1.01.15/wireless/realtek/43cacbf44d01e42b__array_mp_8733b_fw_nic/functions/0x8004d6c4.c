// 功能：功能未能确认。读取 0x80201c08 的字，写入 v1+0x0 指向的字，按 v0 是否为零选择路径。
// 名称：FUN_8004d6c4
// 地址：0x8004d6c4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d6c4(void)

{
  uint *puVar1;

  *puRam80201c08 = *puRam80201c08 | 0x100;
  puVar1 = puRam80201c0c;
  do {
  } while ((*puRam80201c08 & 0x400) == 0);
  *puRam80201c0c = *puRam80201c0c | 1;
  *puVar1 = *puVar1 | 2;
  do {
  } while ((*puRam80201c08 & uRam80201414) == 0);
  *puRam80201c0c = (*puRam80201c08 & uRam80201c10) >> 7 | *puRam80201c0c & 0xfffffc1f;
  return;
}
