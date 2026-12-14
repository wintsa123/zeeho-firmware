// 功能：功能未能确认。读取 0x8012de10 的字节，写入 v1+0x10 指向的半字，按 a0 是否为零选择路径，在 0x8011aeca 经 v0 转交处理。
// 名称：FUN_8011ae98
// 地址：0x8011ae98
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ae98(void)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0xffffffff;
  uStack_10 = CONCAT13((byte)(-(uint)*(byte *)(iRam8011aed4 + 0x10) >> 0x1f),0x100645);
  if (*(byte *)(iRam8011aed4 + 0x10) != 0) {
    uStack_c = CONCAT31(0xffffff,(char)*(undefined2 *)(iRam8011aed4 + 10));
  }
  (*(code *)*puRam8011aed8)(2,uStack_10,uStack_c);
  return;
}
