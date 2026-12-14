// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8011deea、0x1e6。
// 名称：FUN_8011ded4
// 地址：0x8011ded4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x8011deea 的栈帧和返回段。
void FUN_8011ded4(int param_1)

{
  byte bVar1;

  if (param_1 == 2) {
    if (*pcRam8011df14 == '\x01') {
      bVar1 = *(byte *)(iRam8011df18 + 0x1e6);
    }
    else {
      bVar1 = *pbRam8011df24;
    }
    if (bVar1 != 0xb) {
      (*pcRam8011df20)(uRam8011df1c,*(int *)(iRam8011df18 + (bVar1 + 0x80) * 4) + 0x4a,5);
      return;
    }
  }
  return;
}
