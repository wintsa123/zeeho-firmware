// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x278、0x27f，返回处理结果。
// 名称：FUN_8011c7fc
// 地址：0x8011c7fc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

byte FUN_8011c7fc(uint param_1)

{
  byte bVar1;
  byte abStack_20 [8];
  int iStack_18;

  bVar1 = *(byte *)(iRam8011c858 + 0x278) & 0x20;
  iStack_18 = iRam8011c858;
  if ((*(byte *)(iRam8011c858 + 0x278) & 0x20) != 0) {
    abStack_20[0] = *(byte *)(iRam8011c85c + 0xf);
    (*(code *)*puRam8011c860)(abStack_20);
    bVar1 = 0;
    if ((*(byte *)(iStack_18 + 0xdc) & 8) != 0) {
      bVar1 = ((uint)abStack_20[0] - (int)*(char *)(iStack_18 + 0x27f) & 0xff) <= param_1;
    }
  }
  return bVar1;
}
