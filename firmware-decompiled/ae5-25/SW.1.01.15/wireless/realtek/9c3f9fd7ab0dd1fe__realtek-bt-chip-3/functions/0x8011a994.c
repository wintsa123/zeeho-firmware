// 功能：功能未能确认。读取 0x8012faa4 的字，写入 a1+0x0 指向的字，比较 v1 与 1。
// 名称：FUN_8011a994
// 地址：0x8011a994
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011a994(undefined2 param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = puRam8011a9b8;
  uVar2 = *puRam8011a9b8;
  if (uVar2 == 1) {
    return 0xff;
  }
  if ((uVar2 & 1) == 0) {
    *puRam8011a9b8 = uVar2 | 1;
    *(undefined2 *)(puVar1 + 1) = param_1;
    return 0;
  }
  return 0xff;
}
