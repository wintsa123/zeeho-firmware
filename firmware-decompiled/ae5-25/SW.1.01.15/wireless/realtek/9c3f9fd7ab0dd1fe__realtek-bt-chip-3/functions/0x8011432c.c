// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_8011432c
// 地址：0x8011432c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011432c(undefined2 *param_1)

{
  undefined1 auStack_18 [3];
  undefined1 uStack_15;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;

  (*pcRam8011436c)(*param_1,auStack_18);
  uStack_15 = 0;
  uStack_14 = uRam80114370;
  uStack_10 = 0;
  uStack_f = 0xc;
  if ((*(byte *)(iRam80114374 + 0xd8) & 0x20) != 0) {
    uStack_f = 6;
  }
  (*pcRam80114378)(0xe,auStack_18,10);
  return 0;
}
