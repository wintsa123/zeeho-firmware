// 功能：功能未能确认。写入 a3+0x0 指向的字节，按比较结果决定是否转到 0x8011d2ce。
// 名称：FUN_8011d2c8
// 地址：0x8011d2c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d2c8(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  do {
    *(byte *)(param_1 + uVar1) = *(byte *)(param_2 + uVar1) & *(byte *)(param_1 + uVar1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < param_3);
  return;
}
