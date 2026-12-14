// 功能：功能未能确认。向 0x80120658 写入字，向 0x8012032b 写入字节，通过 0x8011caf0 的字面量 0x8000c30d 转交处理。
// 名称：FUN_8011c9a4
// 地址：0x8011c9a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c9a4(void)

{
  undefined4 *puVar1;
  int iVar2;

  *puRam8011ca60 = uRam8011ca64;
  *puRam8011ca68 = uRam8011ca6c;
  puVar1 = puRam8011ca70;
  puRam8011ca70[4] = uRam8011ca74;
  puVar1[5] = uRam8011ca78;
  *puVar1 = uRam8011ca7c;
  puVar1[1] = uRam8011ca80;
  puVar1[2] = uRam8011ca84;
  puVar1[3] = uRam8011ca88;
  *(undefined4 *)(iRam8011ca8c + 4) = uRam8011ca90;
  *puRam8011ca94 = uRam8011ca98;
  *puRam8011ca9c = uRam8011caa0;
  *puRam8011caa4 = uRam8011caa8;
  *puRam8011caac = uRam8011cab0;
  *puRam8011cab4 = uRam8011cab8;
  *puRam8011cabc = uRam8011cac0;
  *puRam8011cac4 = uRam8011cac8;
  *puRam8011cacc = uRam8011cad0;
  *puRam8011cad4 = uRam8011cad8;
  *puRam8011cadc = uRam8011cae0;
  *puRam8011cae4 = uRam8011cae8;
  iVar2 = iRam8011caec;
  *(undefined1 *)(iRam8011caec + 0x282) = 0x58;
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
  (*pcRam8011caf0)();
  return;
}
