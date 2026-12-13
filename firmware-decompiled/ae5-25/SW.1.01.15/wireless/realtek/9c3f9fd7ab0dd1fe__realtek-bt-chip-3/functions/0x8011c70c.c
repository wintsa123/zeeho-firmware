// 功能：功能未能确认；可见将 0x20a 写入 puVar2 偏移 1 处的操作。
// 名称：FUN_8011c70c
// 地址：0x8011c70c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c70c(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = DAT_8011c7c8;
  *(byte *)(DAT_8011c7c8 + 0x1cf) = *(byte *)(DAT_8011c7c8 + 0x1cf) | 1;
  (*DAT_8011c7d0)(1,0xfd,0x56b,0x4e52,1,PTR_DAT_8011c7cc,1);
  (*DAT_8011c7d4)();
  puVar2 = DAT_8011c7d8;
  *DAT_8011c7d8 = PTR_DAT_8011c7dc;
  *(undefined2 *)(puVar2 + 1) = 0x20a;
  puVar2[0x10] = PTR_DAT_8011c7e0;
  *(undefined2 *)(puVar2 + 0x11) = 0x18;
  puVar2[2] = PTR_DAT_8011c7e4;
  *(undefined2 *)(puVar2 + 3) = 0x12;
  puVar2[0xe] = PTR_DAT_8011c7e8;
  *(undefined2 *)(puVar2 + 0xf) = 0x54;
  puVar2[0x12] = PTR_DAT_8011c7ec;
  *(undefined2 *)(puVar2 + 0x13) = 0xc;
  puVar2[0x22] = PTR_DAT_8011c7f0;
  *(undefined2 *)(puVar2 + 0x23) = 0x6a;
  uVar3 = (uint)*(ushort *)(DAT_8011c7f4 + 0x31);
  do {
    if (uVar3 == 0xffff) {
LAB_8011c79a:
      if ((byte)(*DAT_8011c7f8 - 1U) < 2) {
        *(undefined1 *)(iVar1 + 0x282) = 0x2a;
        *(undefined1 *)(iVar1 + 0x283) = 0x2a;
        *(undefined1 *)(iVar1 + 0x284) = 0x2a;
      }
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    if (uVar3 >> 0xf == 0) {
      *DAT_8011c7f8 = (char)(uVar3 >> 0xc);
      goto LAB_8011c79a;
    }
    uVar3 = (uVar3 & 0xfff) << 4;
  } while( true );
}
