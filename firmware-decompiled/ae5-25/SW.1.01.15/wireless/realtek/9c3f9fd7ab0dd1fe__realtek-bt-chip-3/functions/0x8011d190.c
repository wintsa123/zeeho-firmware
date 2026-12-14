// 功能：功能未能确认。读取 0x8012fb19 的字节，按 v0 是否为零选择路径，通过 0x8011d1ec 的字面量 0x8011d005 转交处理。
// 名称：FUN_8011d190
// 地址：0x8011d190
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d190(void)

{
  byte *pbVar1;

  pbVar1 = pbRam8011d1e8;
  if ((pbRam8011d1e8[1] & 8) != 0) {
    (*pcRam8011d1ec)(pbRam8011d1e8[0x2d]);
  }
  if ((pbVar1[1] & 4) != 0) {
    (*pcRam8011d1f0)(pbVar1[0x2c]);
  }
  if ((pbVar1[1] & 0x40) != 0) {
    (*pcRam8011d1f4)(pbVar1[0x2a]);
  }
  if ((*pbVar1 & 2) != 0) {
    (*pcRam8011d1f8)(pbVar1[0x2b]);
  }
  return;
}
