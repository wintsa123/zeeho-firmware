// 功能：功能未能确认。读取 0x80120078 的字，写入 v1+0x1c 指向的半字，通过 0x8011aa50 的字面量 0x8011a9bd 转交处理。
// 名称：FUN_8011aa04
// 地址：0x8011aa04
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011aa04(undefined1 param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  (*pcRam8011aa50)(&uStack_20);
  uStack_14 = CONCAT13((char)((uint)uStack_20 >> 0x10),CONCAT12(param_1,0x639));
  uStack_10 = CONCAT22((undefined2)uStack_20,
                       CONCAT11((char)((uint)uStack_1c >> 0x10),(char)uStack_1c));
  (*(code *)*puRam8011aa54)(2,uStack_14,uStack_10);
  return;
}
