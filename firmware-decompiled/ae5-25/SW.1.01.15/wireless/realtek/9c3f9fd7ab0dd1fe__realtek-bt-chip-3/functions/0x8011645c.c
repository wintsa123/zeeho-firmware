// 功能：功能未能确认。读取 0x8012faf6 的字节，通过 0x801164ac 的字面量 0x8011bae1 转交处理。
// 名称：FUN_8011645c
// 地址：0x8011645c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011645c(void)

{
  undefined4 uVar1;

  uVar1 = (*pcRam801164ac)();
  (*pcRam801164bc)(1,0xfa,0x2456,0x4a39,5,uRam801164b8,*(undefined1 *)(iRam801164b0 + 3),
                   *(undefined1 *)(iRam801164b4 + 0xf),*(undefined1 *)(iRam801164b4 + 0x10),
                   *(undefined1 *)(iRam801164b4 + 0xe),*(undefined1 *)(iRam801164b0 + 2));
  (*pcRam801164c0)();
  return uVar1;
}
