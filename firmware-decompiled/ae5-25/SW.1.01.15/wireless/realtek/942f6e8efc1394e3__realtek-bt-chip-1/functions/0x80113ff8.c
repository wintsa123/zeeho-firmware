// 功能：功能未能确认。向 0x8012f84e 写入字节，通过 0x80114034 的字面量 0x80087031 转交处理。
// 名称：FUN_80113ff8
// 地址：0x80113ff8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113ff8(int param_1)

{
  *(undefined1 *)(iRam80114028 + 0xe) = *(undefined1 *)(param_1 + 3);
  (*pcRam80114034)(1,0xf9,0x16c,0x4a3a,1,uRam8011402c,*(undefined1 *)(iRam80114030 + 0x11));
  return 0;
}
