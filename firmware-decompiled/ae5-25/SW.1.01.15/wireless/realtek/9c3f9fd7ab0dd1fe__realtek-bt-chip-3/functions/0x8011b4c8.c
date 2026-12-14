// 功能：功能未能确认。读取 0x801204d4 的字，写入 v1+0x0 指向的字节，比较 v0 与 10，通过 0x8011b508 的字面量 0x8011b475 转交处理。
// 名称：FUN_8011b4c8
// 地址：0x8011b4c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b4c8(void)

{
  byte bVar1;
  int iVar2;

  iVar2 = (*(code *)*puRam8011b500)();
  bVar1 = 0;
  if ((iVar2 == 0) || (bVar1 = *pbRam8011b504 + 1, *pbRam8011b504 < 10)) {
    *pbRam8011b504 = bVar1;
  }
  else {
    iVar2 = (*pcRam8011b508)();
    if (iVar2 == 1) {
      (*pcRam8011b50c)(0x200);
    }
  }
  return;
}
