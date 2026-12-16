// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x100、0x400、0xfffffc1f。
// 名称：FUN_8004d6e4
// 地址：0x8004d6e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d6e4(void)

{
  uint *puVar1;

  *puRam80201c10 = *puRam80201c10 | 0x100;
  puVar1 = puRam80201c14;
  do {
  } while ((*puRam80201c10 & 0x400) == 0);
  *puRam80201c14 = *puRam80201c14 | 1;
  *puVar1 = *puVar1 | 2;
  do {
  } while ((*puRam80201c10 & uRam8020141c) == 0);
  *puRam80201c14 = (*puRam80201c10 & uRam80201c18) >> 7 | *puRam80201c14 & 0xfffffc1f;
  return;
}
