// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x100、0x400、0xfffffc1f。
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
