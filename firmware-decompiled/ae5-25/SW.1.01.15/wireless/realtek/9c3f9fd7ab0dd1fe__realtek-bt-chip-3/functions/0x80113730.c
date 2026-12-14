// 功能：拆分初始 32 位值，将多个补丁入口及常量写入固定地址和回调表，包含 0x80113d04、0x80113d48 的奇地址指针。
// 名称：FUN_80113730
// 地址：0x80113730
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113730(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar2 = iRam80113a6c;
  uVar5 = *(undefined4 *)(iRam80113a64 + 4);
  *puRam80113a68 = (short)((uint)uVar5 >> 0x10);
  *puRam80113a70 = (short)uVar5;
  (*pcRam80113a74)();
  (*pcRam80113a78)();
  *puRam80113a7c = uRam80113a80;
  *puRam80113a84 = uRam80113a88;
  *(undefined4 *)(iVar2 + 0x14) = uRam80113a8c;
  *(undefined4 *)(iVar2 + 8) = uRam80113a90;
  *(undefined4 *)(iVar2 + 0x180) = uRam80113a94;
  *(undefined4 *)(iVar2 + 0xe4) = uRam80113a98;
  iVar3 = iRam80113aa4;
  *puRam80113aa0 = uRam80113a9c;
  uVar5 = *(undefined4 *)(iVar3 + 0xd8);
  *(byte *)(iVar3 + 0xd8) = (byte)uVar5 & 0xfe;
  *(char *)(iVar3 + 0xd9) = (char)((uint)uVar5 >> 8);
  *(char *)(iVar3 + 0xda) = (char)((uint)uVar5 >> 0x10);
  *(char *)(iVar3 + 0xdb) = (char)((uint)uVar5 >> 0x18);
  *puRam80113aac = uRam80113aa8;
  *puRam80113ab0 = uRam80113ab4;
  *puRam80113ab8 = uRam80113abc;
  *puRam80113ac0 = uRam80113ac4;
  *puRam80113ac8 = uRam80113acc;
  *puRam80113ad0 = uRam80113ad4;
  *puRam80113ad8 = uRam80113adc;
  *puRam80113ae0 = uRam80113ae4;
  *puRam80113ae8 = uRam80113aec;
  *puRam80113af0 = uRam80113af4;
  *puRam80113af8 = uRam80113afc;
  *puRam80113b00 = uRam80113b04;
  *puRam80113b08 = uRam80113b0c;
  *puRam80113b10 = uRam80113b14;
  *puRam80113b1c = uRam80113b18;
  (*pcRam80113b20)();
  *puRam80113b24 = uRam80113b28;
  *puRam80113b2c = uRam80113b30;
  *puRam80113b34 = uRam80113b38;
  *puRam80113b3c = uRam80113b40;
  *puRam80113b44 = uRam80113b48;
  *puRam80113b4c = uRam80113b50;
  uVar5 = uRam80113b54;
  *(undefined1 *)(iVar3 + 0x128) = 0;
  *puRam80113b58 = uVar5;
  (*pcRam80113b5c)();
  *puRam80113b60 = uRam80113b64;
  *puRam80113b68 = uRam80113b6c;
  *puRam80113b70 = 0;
  *(undefined1 *)(iVar3 + 0x6b) = 0x71;
  *(undefined1 *)(iVar3 + 0x73) = 0x71;
  *(undefined1 *)(iVar3 + 0x75) = 0x71;
  *(undefined1 *)(iVar3 + 0x11d) = 0x71;
  *(undefined4 *)(iVar2 + 0x74) = uRam80113b74;
  *(undefined4 *)(iVar2 + 0xcc) = uRam80113b78;
  uVar5 = uRam80113b7c;
  *(undefined1 *)(iVar3 + 0x6a) = 0x82;
  *(undefined1 *)(iVar3 + 0x72) = 0x82;
  *(undefined1 *)(iVar3 + 0x74) = 0x82;
  *(undefined1 *)(iVar3 + 0x11c) = 0x82;
  *(undefined4 *)(iVar2 + 0x13c) = uVar5;
  *puRam80113b84 = uRam80113b80;
  (*pcRam80113b88)();
  (*pcRam80113b8c)();
  *puRam80113b90 = uRam80113b94;
  *(byte *)(iVar3 + 0xed) = *(byte *)(iVar3 + 0xed) | 1;
  uVar6 = CONCAT13(*(undefined1 *)(iVar3 + 0xdb),
                   CONCAT12(*(undefined1 *)(iVar3 + 0xda),
                            CONCAT11(*(undefined1 *)(iVar3 + 0xd9),*(undefined1 *)(iVar3 + 0xd8))))
          | uRam80113b98;
  *(char *)(iVar3 + 0xd8) = (char)uVar6;
  *(char *)(iVar3 + 0xdb) = (char)(uVar6 >> 0x18);
  bVar1 = *pbRam80113b9c;
  *(char *)(iVar3 + 0xd9) = (char)(uVar6 >> 8);
  *(char *)(iVar3 + 0xda) = (char)(uVar6 >> 0x10);
  if ((bVar1 & 6) == 6) {
    (*pcRam80113ba0)(0x14);
  }
  *puRam80113ba4 = uRam80113ba8;
  *puRam80113bac = uRam80113bb0;
  *puRam80113bb4 = uRam80113bb8;
  *(undefined4 *)(iVar2 + 0x7c) = uRam80113bbc;
  *puRam80113bc0 = 0;
  *puRam80113bc4 = 0;
  *puRam80113bcc = uRam80113bc8;
  *puRam80113bd0 = 0;
  *puRam80113bd4 = 0;
  *puRam80113bd8 = uRam80113bdc;
  *puRam80113be0 = uRam80113be4;
  *(byte *)(iVar3 + 0x129) = *(byte *)(iVar3 + 0x129) & 0xf9;
  *puRam80113bec = uRam80113be8;
  *puRam80113bf0 = uRam80113bf4;
  *puRam80113bf8 = uRam80113bfc;
  *(undefined1 *)(iRam80113c00 + 0xd) = 0x15;
  *puRam80113c04 = uRam80113c08;
  *(undefined1 *)(iVar3 + 0xae) = 0x16;
  *(undefined1 *)(iVar3 + 0xac) = 0x16;
  uVar5 = uRam80113c0c;
  *(undefined1 *)(iVar3 + 0x281) = *(undefined1 *)(iVar3 + 0x40e);
  *puRam80113c10 = uVar5;
  *puRam80113c14 = uRam80113c18;
  *puRam80113c1c = uRam80113c20;
  *puRam80113c24 = uRam80113c28;
  *puRam80113c2c = uRam80113c30;
  *(undefined4 *)(iVar2 + 0x38) = uRam80113c34;
  *puRam80113c3c = uRam80113c38;
  *puRam80113c40 = uRam80113c44;
  uVar5 = uRam80113c4c;
  iVar4 = iRam80113c48;
  *(undefined1 *)(iVar3 + 0xaf) = 0;
  *(undefined1 *)(iVar3 + 0xad) = 0;
  *(undefined4 *)(iVar4 + 0x14) = uVar5;
  *(undefined4 *)(iVar2 + 0xb4) = uRam80113c50;
  *puRam80113c58 = uRam80113c54;
  *puRam80113c5c = uRam80113c60;
  *puRam80113c64 = uRam80113c68;
  *(undefined1 *)(iVar3 + 0x10e) = 0x36;
  *(undefined1 *)(iVar3 + 0x10f) = 0x95;
  *puRam80113c70 = uRam80113c6c;
  *(undefined4 *)(iVar2 + 0x108) = uRam80113c74;
  *puRam80113c7c = uRam80113c78;
  *puRam80113c80 = uRam80113c84;
  *(undefined4 *)(iVar2 + 0x104) = uRam80113c88;
  *puRam80113c90 = uRam80113c8c;
  *puRam80113c94 = uRam80113c98;
  *puRam80113c9c = uRam80113ca0;
  *puRam80113ca4 = uRam80113ca8;
  *puRam80113cac = uRam80113cb0;
  *puRam80113cb4 = uRam80113cb8;
  *puRam80113cbc = uRam80113cc0;
  *puRam80113cc4 = 0;
  iVar2 = iRam80113cc8;
  *(undefined4 *)(iRam80113cc8 + 0xb0) = uRam80113ccc;
  *(undefined4 *)(iVar2 + 0xa0) = uRam80113cd0;
  *puRam80113cd4 = uRam80113cd8;
  *puRam80113cdc = uRam80113ce0;
  *puRam80113ce4 = uRam80113ce8;
  *puRam80113cec = uRam80113cf0;
  return;
}
