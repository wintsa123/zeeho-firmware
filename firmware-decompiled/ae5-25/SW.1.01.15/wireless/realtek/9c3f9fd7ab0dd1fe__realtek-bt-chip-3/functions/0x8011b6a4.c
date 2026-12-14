// 功能：功能未能确认。读取 0x80120078 的字，写入 v1+0x10 指向的半字，通过 0x8011b6dc 的字面量 0x8011b511 转交处理。
// 名称：FUN_8011b6a4
// 地址：0x8011b6a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b6a4(undefined4 param_1)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = 0;
  uStack_c = 0;
  (*pcRam8011b6dc)(param_1,&uStack_10);
  uStack_10 = CONCAT13((char)param_1,0x110645);
  (*(code *)*puRam8011b6e0)(2,uStack_10,uStack_c);
  return;
}
