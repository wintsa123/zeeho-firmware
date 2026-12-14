// 功能：功能未能确认。读取 0x801204e8 的字，按 a0 是否为零选择路径，在 0x8011af8c 经 v1 转交处理。
// 名称：FUN_8011af70
// 地址：0x8011af70
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011af70(int param_1)

{
  ushort uVar1;
  ushort uVar2;

  uVar2 = *puRam8011afa0;
  uVar1 = 0xffff;
  if (param_1 == 0) {
    uVar1 = 0xf7ff;
  }
  else {
    uVar2 = uVar2 | 0x800;
  }
  (*(code *)*puRam8011afa4)(0x5e,uVar2 & uVar1);
  return;
}
