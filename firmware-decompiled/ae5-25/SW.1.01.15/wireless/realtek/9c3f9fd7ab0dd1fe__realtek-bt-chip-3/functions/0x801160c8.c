// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block。
// 名称：FUN_801160c8
// 地址：0x801160c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x80116104) */

void FUN_801160c8(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;

  pcVar3 = pcRam80116118;
  pbVar2 = pbRam80116110;
  bVar1 = *pbRam80116110;
  iVar4 = (uint)bVar1 * 0x60;
  (*pcRam80116118)(uRam8011611c,iRam80116114 + iVar4,0x20);
  (*pcVar3)(uRam80116124,iRam80116120 + iVar4,0x40);
  *pbVar2 = (byte)((bVar1 + 1) % 4);
  return;
}
