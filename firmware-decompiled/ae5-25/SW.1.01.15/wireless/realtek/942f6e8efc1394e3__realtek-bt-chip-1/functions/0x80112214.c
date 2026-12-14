// 功能：功能未能确认。读写 0x80111210 的字，向 0xb5000030 写入字，按 v0 是否为零选择路径，通过 0x80112264 的字面量 0x800097d0 转交处理。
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
