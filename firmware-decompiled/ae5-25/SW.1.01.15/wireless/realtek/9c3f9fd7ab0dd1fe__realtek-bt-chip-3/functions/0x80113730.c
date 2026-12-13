// 功能：功能未能确认；可见将 0 写入 *DAT_80113b70 的操作。
// 名称：FUN_80113730
// 地址：0x80113730
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80113730(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar2 = DAT_80113a6c;
  uVar5 = *(undefined4 *)(PTR_DAT_80113a64 + 4);
  *DAT_80113a68 = (short)((uint)uVar5 >> 0x10);
  *DAT_80113a70 = (short)uVar5;
  (*DAT_80113a74)();
  (*DAT_80113a78)();
  *DAT_80113a7c = DAT_80113a80;
  *DAT_80113a84 = DAT_80113a88;
  *(undefined4 *)(iVar2 + 0x14) = DAT_80113a8c;
  *(undefined4 *)(iVar2 + 8) = DAT_80113a90;
  *(undefined4 *)(iVar2 + 0x180) = DAT_80113a94;
  *(undefined4 *)(iVar2 + 0xe4) = DAT_80113a98;
  iVar3 = DAT_80113aa4;
  *DAT_80113aa0 = PTR_LAB_8011583c_1_80113a9c;
  uVar5 = *(undefined4 *)(iVar3 + 0xd8);
  *(byte *)(iVar3 + 0xd8) = (byte)uVar5 & 0xfe;
  *(char *)(iVar3 + 0xd9) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar3 + 0xda) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar3 + 0xdb) = (char)((uint)uVar5 >> 0x18);
  *DAT_80113aac = PTR_LAB_80113d04_1_80113aa8;
  *DAT_80113ab0 = DAT_80113ab4;
  *DAT_80113ab8 = DAT_80113abc;
  *DAT_80113ac0 = DAT_80113ac4;
  *DAT_80113ac8 = DAT_80113acc;
  *DAT_80113ad0 = DAT_80113ad4;
  *DAT_80113ad8 = DAT_80113adc;
  *DAT_80113ae0 = DAT_80113ae4;
  *DAT_80113ae8 = PTR_LAB_80113d6c_1_80113aec;
  *DAT_80113af0 = DAT_80113af4;
  *DAT_80113af8 = PTR_LAB_801157e4_1_80113afc;
  *DAT_80113b00 = PTR_LAB_80113cf4_1_80113b04;
  *DAT_80113b08 = DAT_80113b0c;
  *DAT_80113b10 = PTR_LAB_80115cb0_1_80113b14;
  *DAT_80113b1c = PTR_LAB_80114100_1_80113b18;
  (*DAT_80113b20)();
  *DAT_80113b24 = DAT_80113b28;
  *DAT_80113b2c = DAT_80113b30;
  *DAT_80113b34 = DAT_80113b38;
  *DAT_80113b3c = PTR_LAB_80113d48_1_80113b40;
  *DAT_80113b44 = DAT_80113b48;
  *DAT_80113b4c = DAT_80113b50;
  uVar5 = DAT_80113b54;
  *(undefined1 *)(iVar3 + 0x128) = 0;
  *DAT_80113b58 = uVar5;
  (*DAT_80113b5c)();
  *DAT_80113b60 = PTR_LAB_80113df0_1_80113b64;
  *DAT_80113b68 = DAT_80113b6c;
  *DAT_80113b70 = 0;
  *(undefined1 *)(iVar3 + 0x6b) = 0x71;
  *(undefined1 *)(iVar3 + 0x73) = 0x71;
  *(undefined1 *)(iVar3 + 0x75) = 0x71;
  *(undefined1 *)(iVar3 + 0x11d) = 0x71;
  *(undefined4 *)(iVar2 + 0x74) = DAT_80113b74;
  *(undefined4 *)(iVar2 + 0xcc) = DAT_80113b78;
  uVar5 = DAT_80113b7c;
  *(undefined1 *)(iVar3 + 0x6a) = 0x82;
  *(undefined1 *)(iVar3 + 0x72) = 0x82;
  *(undefined1 *)(iVar3 + 0x74) = 0x82;
  *(undefined1 *)(iVar3 + 0x11c) = 0x82;
  *(undefined4 *)(iVar2 + 0x13c) = uVar5;
  *DAT_80113b84 = DAT_80113b80;
  (*DAT_80113b88)();
  (*DAT_80113b8c)();
  *DAT_80113b90 = PTR_LAB_8011592c_1_80113b94;
  *(byte *)(iVar3 + 0xed) = *(byte *)(iVar3 + 0xed) | 1;
  uVar6 = CONCAT13(*(undefined1 *)(iVar3 + 0xdb),
                   CONCAT12(*(undefined1 *)(iVar3 + 0xda),
                            CONCAT11(*(undefined1 *)(iVar3 + 0xd9),*(undefined1 *)(iVar3 + 0xd8))))
          | DAT_80113b98;
  *(char *)(iVar3 + 0xd8) = (char)uVar6;
  *(char *)(iVar3 + 0xdb) = (char)(uVar6 >> 0x18);
  bVar1 = *DAT_80113b9c;
  *(char *)(iVar3 + 0xd9) = (char)(uVar6 >> 8);
  *(char *)(iVar3 + 0xda) = (char)(uVar6 >> 0x10);
  if ((bVar1 & 6) == 6) {
    (*DAT_80113ba0)(0x14);
  }
  *DAT_80113ba4 = DAT_80113ba8;
  *DAT_80113bac = DAT_80113bb0;
  *DAT_80113bb4 = PTR_LAB_80113dc8_1_80113bb8;
  *(undefined4 *)(iVar2 + 0x7c) = DAT_80113bbc;
  *DAT_80113bc0 = 0;
  *DAT_80113bc4 = 0;
  *DAT_80113bcc = PTR_LAB_80113dec_1_80113bc8;
  *DAT_80113bd0 = 0;
  *DAT_80113bd4 = 0;
  *DAT_80113bd8 = DAT_80113bdc;
  *DAT_80113be0 = DAT_80113be4;
  *(byte *)(iVar3 + 0x129) = *(byte *)(iVar3 + 0x129) & 0xf9;
  *DAT_80113bec = DAT_80113be8;
  *DAT_80113bf0 = DAT_80113bf4;
  *DAT_80113bf8 = DAT_80113bfc;
  *(undefined1 *)(DAT_80113c00 + 0xd) = 0x15;
  *DAT_80113c04 = DAT_80113c08;
  *(undefined1 *)(iVar3 + 0xae) = 0x16;
  *(undefined1 *)(iVar3 + 0xac) = 0x16;
  uVar5 = DAT_80113c0c;
  *(undefined1 *)(iVar3 + 0x281) = *(undefined1 *)(iVar3 + 0x40e);
  *DAT_80113c10 = uVar5;
  *DAT_80113c14 = DAT_80113c18;
  *DAT_80113c1c = PTR_LAB_80115c78_1_80113c20;
  *DAT_80113c24 = DAT_80113c28;
  *DAT_80113c2c = PTR_LAB_801158fc_1_80113c30;
  *(undefined **)(iVar2 + 0x38) = PTR_LAB_80116500_1_80113c34;
  *DAT_80113c3c = DAT_80113c38;
  *DAT_80113c40 = DAT_80113c44;
  uVar5 = DAT_80113c4c;
  iVar4 = DAT_80113c48;
  *(undefined1 *)(iVar3 + 0xaf) = 0;
  *(undefined1 *)(iVar3 + 0xad) = 0;
  *(undefined4 *)(iVar4 + 0x14) = uVar5;
  *(undefined4 *)(iVar2 + 0xb4) = DAT_80113c50;
  *DAT_80113c58 = DAT_80113c54;
  *DAT_80113c5c = DAT_80113c60;
  *DAT_80113c64 = PTR_LAB_80115fac_1_80113c68;
  *(undefined1 *)(iVar3 + 0x10e) = 0x36;
  *(undefined1 *)(iVar3 + 0x10f) = 0x95;
  *DAT_80113c70 = DAT_80113c6c;
  *(undefined4 *)(iVar2 + 0x108) = DAT_80113c74;
  *DAT_80113c7c = DAT_80113c78;
  *DAT_80113c80 = DAT_80113c84;
  *(undefined4 *)(iVar2 + 0x104) = DAT_80113c88;
  *DAT_80113c90 = DAT_80113c8c;
  *DAT_80113c94 = DAT_80113c98;
  *DAT_80113c9c = DAT_80113ca0;
  *DAT_80113ca4 = PTR_LAB_80113eb4_1_80113ca8;
  *DAT_80113cac = DAT_80113cb0;
  *DAT_80113cb4 = DAT_80113cb8;
  *DAT_80113cbc = DAT_80113cc0;
  *DAT_80113cc4 = 0;
  iVar2 = DAT_80113cc8;
  *(undefined **)(DAT_80113cc8 + 0xb0) = PTR_LAB_8011d2ec_1_80113ccc;
  *(undefined **)(iVar2 + 0xa0) = PTR_LAB_8011d2f8_1_80113cd0;
  *DAT_80113cd4 = DAT_80113cd8;
  *DAT_80113cdc = DAT_80113ce0;
  *DAT_80113ce4 = DAT_80113ce8;
  *DAT_80113cec = DAT_80113cf0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
