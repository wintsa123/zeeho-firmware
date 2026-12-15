// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfdff、0xffff、0x200。
// 名称：FUN_8011af20
// 地址：0x8011af20
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011af20(void)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;

  if ((*pbRam8011af64 & 1) == 0) {
    if ((*pbRam8011af64 & 4) == 0) {
      return;
    }
    uVar3 = 0xfdff;
    uVar2 = *puRam8011af68;
    pcVar1 = (code *)*puRam8011af6c;
  }
  else {
    uVar2 = 0xffff;
    uVar3 = *puRam8011af68 | 0x200;
    pcVar1 = (code *)*puRam8011af6c;
  }
  (*pcVar1)(0x290,uVar3 & uVar2);
  return;
}
