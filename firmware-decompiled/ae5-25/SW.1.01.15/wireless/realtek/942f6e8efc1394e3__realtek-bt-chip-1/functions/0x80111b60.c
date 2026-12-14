// 功能：拆分并写出首个 32 位读数的高低半字，随后从 PC 相对常量池安装多个回调，包括 0x80111d4c 和 0x80111d5c。
// 名称：FUN_80111b60
// 地址：0x80111b60
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80111b60(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = *puRam80111c30;
  *puRam80111c34 = (short)((uint)uVar2 >> 0x10);
  *puRam80111c38 = (short)uVar2;
  (*pcRam80111c3c)();
  *puRam80111c44 = uRam80111c40;
  *puRam80111c4c = uRam80111c48;
  *puRam80111c54 = uRam80111c50;
  *puRam80111c5c = uRam80111c58;
  *puRam80111c64 = uRam80111c60;
  *puRam80111c6c = uRam80111c68;
  *puRam80111c74 = uRam80111c70;
  *puRam80111c7c = uRam80111c78;
  *puRam80111c84 = uRam80111c80;
  *puRam80111c8c = uRam80111c88;
  *puRam80111c94 = uRam80111c90;
  (*pcRam80111c98)();
  *puRam80111ca0 = uRam80111c9c;
  (*pcRam80111ca4)();
  (*pcRam80111ca8)();
  *puRam80111cb0 = uRam80111cac;
  *puRam80111cb8 = uRam80111cb4;
  iVar1 = iRam80111cbc;
  *(byte *)(iRam80111cbc + 0xed) = *(byte *)(iRam80111cbc + 0xed) | 1;
  uVar3 = *(uint *)(iVar1 + 0xd8) | uRam80111cc0;
  *(char *)(iVar1 + 0xd8) = (char)uVar3;
  *(char *)(iVar1 + 0xd9) = (char)(uVar3 >> 8);
  *(char *)(iVar1 + 0xda) = (char)(uVar3 >> 0x10);
  *(char *)(iVar1 + 0xdb) = (char)(uVar3 >> 0x18);
  return;
}
