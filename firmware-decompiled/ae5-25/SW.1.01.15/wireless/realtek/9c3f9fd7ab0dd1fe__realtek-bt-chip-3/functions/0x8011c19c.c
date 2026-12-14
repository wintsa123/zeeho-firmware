// 功能：功能未能确认。读取 0x80120704 的字，写入 a3+0x0 指向的字，在 0x8011c1b0 经 v0 转交处理。
// 名称：FUN_8011c19c
// 地址：0x8011c19c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c19c(uint *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;

  puVar1 = puRam8011c1f0;
  iVar3 = (*(code *)*puRam8011c1f0)(0x22);
  uVar4 = (*(code *)*puVar1)(0x21);
  *param_1 = iVar3 << 0x10 | uVar4;
  puVar1 = puRam8011c1f4;
  uVar2 = (*(code *)*puRam8011c1f4)(1,0x43,1);
  *param_2 = uVar2;
  uVar2 = (*(code *)*puVar1)(1,0x44,1);
  *param_3 = uVar2;
  return;
}
