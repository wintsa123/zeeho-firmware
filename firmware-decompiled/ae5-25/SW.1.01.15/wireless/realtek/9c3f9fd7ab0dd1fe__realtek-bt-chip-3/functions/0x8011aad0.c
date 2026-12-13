// 功能：功能未能确认。
// 名称：FUN_8011aad0
// 地址：0x8011aad0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011aad0(void)

{
  bool bVar1;
  char *pcVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_20 [12];
  undefined2 local_14 [4];

  iVar5 = (*DAT_8011ab6c)(*(undefined2 *)(DAT_8011ab68 + 10),local_14);
  pcVar2 = DAT_8011ab70;
  if (iVar5 == 0xff) {
    if (*DAT_8011ab70 != '\0') {
      (*DAT_8011ab84)(DAT_8011ab78,auStack_20);
      pcVar4 = DAT_8011ab80;
      puVar3 = PTR_DAT_8011ab7c;
      *pcVar2 = '\0';
      (*pcVar4)(5,0xfe,0x1883,0x4686,1,puVar3,0);
    }
  }
  else if (*DAT_8011ab70 == '\0') {
    iVar5 = (*DAT_8011ab74)(local_14[0]);
    *DAT_8011ab78 = (char)iVar5;
    pcVar4 = DAT_8011ab80;
    puVar3 = PTR_DAT_8011ab7c;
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
    (*pcVar4)(uVar6,0xfe,uVar7,uVar8,bVar1,puVar3,bVar1);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
