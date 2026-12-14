// 功能：功能未能确认。读取 0x8012fb03 的字节，写入 v1+0x15 指向的字节，通过 0x8011b72c 的字面量 0x8011b511 转交处理。
// 名称：FUN_8011b6e4
// 地址：0x8011b6e4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b6e4(undefined4 param_1)

{
  byte bVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = 0;
  uStack_c = 0;
  (*pcRam8011b72c)(param_1,&uStack_10);
  bVar1 = (byte)(-(uint)*(byte *)(iRam8011b730 + 0xf) >> 0x1f) | uStack_c._1_1_;
  uStack_c._0_2_ = CONCAT11(bVar1,(undefined1)uStack_c);
  uStack_10 = CONCAT13((char)param_1,0x210645);
  (*(code *)*puRam8011b734)(2,uStack_10,uStack_c);
  return;
}
