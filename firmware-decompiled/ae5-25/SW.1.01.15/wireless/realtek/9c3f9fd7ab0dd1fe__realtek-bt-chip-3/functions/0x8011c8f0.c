// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x4000、0xff8f、0xbfff。
// 名称：FUN_8011c8f0
// 地址：0x8011c8f0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c8f0(void)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  ushort uVar4;
  uint uVar5;

  pcVar2 = pcRam8011c96c;
  if (*(char *)(iRam8011c968 + 1) < '\0') {
    bVar1 = *(byte *)(iRam8011c968 + 0x2e);
    uVar4 = (*pcRam8011c96c)(0xe,0);
    pcVar3 = pcRam8011c970;
    (*pcRam8011c970)(0xe,0,uVar4 | 0x4000);
    uVar5 = (*pcVar2)(0x2e,0);
    (*pcVar3)(0x2e,0,((int)(uint)bVar1 >> 4 & 7U) << 4 | uVar5 & 0xff8f);
    uVar5 = (*pcVar2)(0xe,0);
    (*pcVar3)(0xe,0,uVar5 & 0xbfff);
  }
  return;
}
