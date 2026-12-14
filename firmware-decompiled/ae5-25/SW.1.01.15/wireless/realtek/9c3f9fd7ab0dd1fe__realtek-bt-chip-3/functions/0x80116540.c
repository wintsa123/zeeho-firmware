// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffe、0x1a4、0x456。
// 名称：FUN_80116540
// 地址：0x80116540
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116540(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;

  pcVar2 = pcRam80116640;
  *puRam8011663c = *puRam80116638;
  if (pcVar2[3] != '\0') {
    (*pcRam80116644)(*pcVar2);
    *pcVar2 = *pcVar2 == '\0';
  }
  if (*pcRam80116648 == '\x01') {
    *puRam8011664c = *puRam8011664c & 0xfffe;
    *puRam80116650 = 0;
    *puRam80116654 = 0;
    *puRam80116658 = 0;
    iVar4 = iRam80116668;
    iVar3 = iRam8011665c;
    if (*(char *)(iRam8011665c + 4) == '\0') {
      bVar7 = *(byte *)(iRam80116668 + 0x1a4) & 1;
      bVar6 = bVar7;
      if ((*(byte *)(iRam80116668 + 0x1a4) & 1) != 0) {
        iVar5 = (*pcRam80116670)();
        if (iVar5 == 4) {
          (*pcRam8011667c)(*puRam80116674,uRam80116678,0,0x456,0);
          return;
        }
        *(byte *)(iVar4 + 0x1a4) = *(byte *)(iVar4 + 0x1a4) & 0xfe;
        bVar6 = 0;
      }
    }
    else {
      (*(code *)*puRam80116660)(0);
      bVar7 = 1;
      bVar6 = 1;
    }
    (*pcRam80116664)(0);
    iVar4 = iRam80116668;
    if (bVar7 != 0) {
      iVar5 = (*(byte *)(iRam80116668 + 5) & 2) << 8;
      bVar1 = (*(byte *)(iRam80116668 + 5) & 2) == 0;
      if (!bVar1) {
        iVar5 = 0;
      }
      (*pcRam8011666c)(2,0,!bVar1,bVar6,iVar5);
      if (bVar6 == 0) {
        bVar7 = *(byte *)(iVar4 + 0x1c5);
      }
      else {
        bVar7 = *(byte *)(iVar3 + 0x11);
      }
      *(ushort *)(iVar4 + 0x1d2) = ~(ushort)(1 << (bVar7 & 0x1f)) & *(ushort *)(iVar4 + 0x1d2);
    }
  }
  return;
}
