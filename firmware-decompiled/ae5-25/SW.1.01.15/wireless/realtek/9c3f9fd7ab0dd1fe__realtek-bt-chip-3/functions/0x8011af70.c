// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff、0xf7ff、0x800。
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
