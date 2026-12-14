// 功能：功能未能确认。向 0x8012fab8 写入字节，比较 v0 与 255，通过 0x8011ab6c 的字面量 0x800701c9 转交处理。
// 名称：FUN_8011aad0
// 地址：0x8011aad0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011aad0(void)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_20 [12];
  undefined2 auStack_14 [4];

  iVar5 = (*pcRam8011ab6c)(*(undefined2 *)(iRam8011ab68 + 10),auStack_14);
  pcVar2 = pcRam8011ab70;
  if (iVar5 == 0xff) {
    if (*pcRam8011ab70 != '\0') {
      (*pcRam8011ab84)(puRam8011ab78,auStack_20);
      pcVar4 = pcRam8011ab80;
      uVar3 = uRam8011ab7c;
      *pcVar2 = '\0';
      (*pcVar4)(5,0xfe,0x1883,0x4686,1,uVar3,0);
    }
  }
  else if (*pcRam8011ab70 == '\0') {
    iVar5 = (*pcRam8011ab74)(auStack_14[0]);
    *puRam8011ab78 = (char)iVar5;
    pcVar4 = pcRam8011ab80;
    uVar3 = uRam8011ab7c;
    bVar1 = iVar5 != 0xff;
    if (bVar1) {
      *pcVar2 = '\x01';
      uVar8 = 0x4686;
      uVar7 = 0x1878;
      uVar6 = 1;
    }
    else {
      uVar8 = 0x4687;
      uVar7 = 0x1873;
      uVar6 = 2;
    }
    (*pcVar4)(uVar6,0xfe,uVar7,uVar8,bVar1,uVar3,bVar1);
  }
  return;
}
