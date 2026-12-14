// 功能：功能未能确认。在进入 0x8011deea 的共用段前检查条件，读取 0x80120b1c 的字节，比较 a0 与 2，通过 0x8011df20 的字面量 0x8000ee5d 转交处理。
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
