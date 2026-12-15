// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x16c、0x4a3a，返回处理结果。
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
