// 功能：功能未能确认。读取 0x8012faf6 的字节，按比较结果决定是否转到 0x8011ba28，通过 0x8011ba50 的字面量 0x80043ad9 转交处理。
// 名称：FUN_8011b9d0
// 地址：0x8011b9d0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b9d0(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  while( true ) {
    if (*(byte *)(iRam8011ba48 + 2) <= uVar1) {
      iVar2 = iRam8011ba4c + param_1 * 700;
      uVar1 = (*pcRam8011ba50)(*(undefined1 *)(iVar2 + 0xd7),*(undefined1 *)(iVar2 + 0xcc));
      (*(code *)*puRam8011ba58)(400,~(4 << (uVar1 & 0x1f)) & (uint)*puRam8011ba54);
      return;
    }
    if (*(short *)(iRam8011ba5c + (uVar1 + 4) * 2) ==
        *(short *)(iRam8011ba4c + param_1 * 700 + 0x254)) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return;
}
