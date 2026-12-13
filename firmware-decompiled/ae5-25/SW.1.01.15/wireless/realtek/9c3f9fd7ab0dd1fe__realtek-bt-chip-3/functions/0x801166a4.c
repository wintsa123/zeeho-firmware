// 功能：功能未能确认；可见将 0 写入 *DAT_80116734 的操作。
// 名称：FUN_801166a4
// 地址：0x801166a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801166a4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  *DAT_80116734 = 0;
  uVar2 = (*DAT_80116738)();
  iVar1 = DAT_8011673c;
  iVar3 = *(int *)(DAT_8011673c + 0x68);
  uVar4 = 0;
  do {
    if (*(int *)(DAT_8011673c + 0x74) <= (int)uVar4) {
LAB_801166fa:
      if (uVar4 == *(uint *)(iVar1 + 0x74)) {
        *(undefined4 *)(DAT_8011674c + param_1 * 700 + 0x50) = *DAT_80116744;
      }
      (*DAT_80116750)(uVar2);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    if ((*(short *)(*(int *)(DAT_8011673c + 100) + iVar3 * 0x10 + 8) == 0x32c) &&
       (*(ushort *)(DAT_80116740 + 0xc) == param_1)) {
      (*DAT_80116748)(DAT_80116744);
      *(undefined4 *)(DAT_8011674c + param_1 * 700 + 0x50) = 0xffffffff;
      goto LAB_801166fa;
    }
    iVar3 = iVar3 + 1;
    if (*(int *)(DAT_8011673c + 0x70) == iVar3) {
      iVar3 = 0;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}
