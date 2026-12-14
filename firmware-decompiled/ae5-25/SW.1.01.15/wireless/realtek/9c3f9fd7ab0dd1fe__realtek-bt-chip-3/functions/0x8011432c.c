// 功能：功能未能确认。读取 0x80120180 的字节，写入 v1+0x13 指向的字节，按 v0 是否为零选择路径，通过 0x8011436c 的字面量 0x8004521d 转交处理。
// 名称：FUN_8011432c
// 地址：0x8011432c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011432c(undefined2 *param_1)

{
  undefined1 auStack_18 [3];
  undefined1 uStack_15;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;

  (*pcRam8011436c)(*param_1,auStack_18);
  uStack_15 = 0;
  uStack_14 = uRam80114370;
  uStack_10 = 0;
  uStack_f = 0xc;
  if ((*(byte *)(iRam80114374 + 0xd8) & 0x20) != 0) {
    uStack_f = 6;
  }
  (*pcRam80114378)(0xe,auStack_18,10);
  return 0;
}
