// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffff、0xffff0000。
// 名称：FUN_80112214
// 地址：0x80112214
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112214(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*pcRam80112264)();
  uVar2 = 0;
  if ((*puRam80112268 & 4) != 0) {
    uVar2 = *puRam8011226c;
  }
  *puRam8011226c = 0;
  *puRam80112270 = *puRam80112270 & 0xffff | uVar2 & 0xffff0000;
  (*pcRam80112274)(0);
  (*pcRam80112278)(uVar1);
  return;
}
