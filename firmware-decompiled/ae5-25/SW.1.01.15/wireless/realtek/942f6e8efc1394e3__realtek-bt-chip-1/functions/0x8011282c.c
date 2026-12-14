// 功能：功能未能确认。读取 0x8012d7e0 的字节，比较 a1 与 1。
// 名称：FUN_8011282c
// 地址：0x8011282c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011282c(char *param_1)

{
  return (uint)(*(char *)(iRam801128ec + 0x44) != param_1[9]) << 10 |
         (uint)(*(char *)(iRam801128ec + 0x43) != param_1[7]) << 8 |
         (uint)(*(char *)(iRam801128ec + 0x45) != param_1[10]) << 5 |
         (uint)(*(char *)(iRam801128ec + 0x3e) != *param_1) << 3 |
         (uint)(*(char *)(iRam801128ec + 0x3d) != param_1[2]) << 1 |
         (uint)(*(char *)(iRam801128ec + 0x3c) != param_1[1]) | ((byte)param_1[4] & 1) << 4 |
         ((byte)param_1[8] & 1) << 9 | (uint)(param_1[5] == '\x01') << 6 |
         (uint)(param_1[6] == '\x01') << 7;
}
