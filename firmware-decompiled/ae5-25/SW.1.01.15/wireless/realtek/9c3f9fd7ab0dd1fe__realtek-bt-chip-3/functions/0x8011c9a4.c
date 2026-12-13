// 功能：功能未能确认；可见将 0x58 写入 iVar2 偏移 0x285 处的操作。
// 名称：FUN_8011c9a4
// 地址：0x8011c9a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c9a4(void)

{
  undefined4 *puVar1;
  int iVar2;

  *DAT_8011ca60 = DAT_8011ca64;
  *DAT_8011ca68 = DAT_8011ca6c;
  puVar1 = DAT_8011ca70;
  DAT_8011ca70[4] = PTR_LAB_8011cfbc_1_8011ca74;
  puVar1[5] = DAT_8011ca78;
  *puVar1 = DAT_8011ca7c;
  puVar1[1] = DAT_8011ca80;
  puVar1[2] = DAT_8011ca84;
  puVar1[3] = DAT_8011ca88;
  *(undefined4 *)(DAT_8011ca8c + 4) = DAT_8011ca90;
  *DAT_8011ca94 = DAT_8011ca98;
  *DAT_8011ca9c = PTR_LAB_8011c864_1_8011caa0;
  *DAT_8011caa4 = PTR_LAB_8011c8bc_1_8011caa8;
  *DAT_8011caac = DAT_8011cab0;
  *DAT_8011cab4 = DAT_8011cab8;
  *DAT_8011cabc = DAT_8011cac0;
  *DAT_8011cac4 = DAT_8011cac8;
  *DAT_8011cacc = DAT_8011cad0;
  *DAT_8011cad4 = DAT_8011cad8;
  *DAT_8011cadc = DAT_8011cae0;
  *DAT_8011cae4 = DAT_8011cae8;
  iVar2 = DAT_8011caec;
  *(undefined1 *)(DAT_8011caec + 0x282) = 0x58;
  *(undefined1 *)(iVar2 + 0x285) = 0x58;
  *(undefined1 *)(iVar2 + 0x286) = 0x58;
  *(undefined1 *)(iVar2 + 0x287) = 0x58;
  *(undefined1 *)(iVar2 + 0x288) = 0x58;
  *(undefined1 *)(iVar2 + 0x289) = 0x58;
  *(undefined1 *)(iVar2 + 0x28a) = 0x70;
  *(undefined1 *)(iVar2 + 0x28b) = 0x70;
  *(undefined1 *)(iVar2 + 0x28c) = 0x70;
  *(undefined1 *)(iVar2 + 0x28d) = 0x70;
  *(undefined1 *)(iVar2 + 0x283) = 0x5c;
  *(undefined1 *)(iVar2 + 0x284) = 0x5c;
  *(undefined1 *)(iVar2 + 0x420) = 0x48;
  (*DAT_8011caf0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
