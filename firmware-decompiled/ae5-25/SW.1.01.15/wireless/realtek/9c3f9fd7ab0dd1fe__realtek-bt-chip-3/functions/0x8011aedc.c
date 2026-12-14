// 功能：功能未能确认。读取 0x8012de0e 的字节，写入 v1+0x10 指向的半字，按 a0 是否为零选择路径，在 0x8011af0e 经 v0 转交处理。
// 名称：FUN_8011aedc
// 地址：0x8011aedc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011aedc(void)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0xffffffff;
  uStack_10 = CONCAT13((byte)(-(uint)*(byte *)(iRam8011af18 + 0xe) >> 0x1f),0x200645);
  if (*(byte *)(iRam8011af18 + 0xe) != 0) {
    uStack_c = CONCAT31(0xffffff,(char)*(undefined2 *)(iRam8011af18 + 0xc));
  }
  (*(code *)*puRam8011af1c)(2,uStack_10,uStack_c);
  return;
}
