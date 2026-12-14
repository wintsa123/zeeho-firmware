// 功能：功能未能确认。读取 0xb6001046 的半字，写入 a3+0x0 指向的半字，按 v1 是否为零选择路径，通过 0x8011bed4 的字面量 0x8005a6fd 转交处理。
// 名称：FUN_8011be98
// 地址：0x8011be98
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011be98(uint param_1)

{
  ushort uVar1;

  uVar1 = *puRam8011bed0;
  if ((uVar1 >> 8 & 0x3f) == param_1) {
    uVar1 = uVar1 | 0x3f00;
  }
  *puRam8011bed0 = uVar1;
  (*pcRam8011bed4)();
  return;
}
