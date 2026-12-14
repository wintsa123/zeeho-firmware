// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200。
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
