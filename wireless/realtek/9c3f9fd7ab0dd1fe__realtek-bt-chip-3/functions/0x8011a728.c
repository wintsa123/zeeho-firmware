// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x171、0x16f、0x206。
// 名称：FUN_8011a728
// 地址：0x8011a728
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a728(byte *param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort auStack_10 [4];

  (*pcRam8011a7c0)();
  iVar2 = iRam8011a7c8;
  iVar4 = iRam8011a7c4;
  param_1[2] = (*(uint *)(iRam8011a7c4 + 0x10) & 3) != 0;
  bVar1 = (uint)*(byte *)(iVar4 + 0x171) + (uint)*(byte *)(iVar4 + 0x16f) != 0;
  param_1[3] = bVar1;
  bVar5 = 0;
  if (*(char *)(iVar2 + 0xf) != '\0') {
    bVar5 = 2;
  }
  bVar3 = 4;
  if (*(char *)(iVar2 + 0x10) == '\0') {
    bVar3 = 0;
  }
  bVar6 = 8;
  if (*(char *)(iVar2 + 0xe) == '\0') {
    bVar6 = 0;
  }
  *param_1 = bVar3 | bVar5 | bVar1 | *(char *)(iRam8011a7cc + 10) << 4 | bVar6;
  param_1[9] = 1;
  iVar4 = (*pcRam8011a7d0)(*(undefined2 *)(iVar2 + 10),auStack_10);
  if ((iVar4 == 0xff) || (*(char *)(iRam8011a7d4 + (uint)auStack_10[0] * 700 + 0x206) == '\x01')) {
    param_1[9] = 0;
  }
  return;
}
