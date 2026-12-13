// 功能：功能未能确认。
// 名称：FUN_80111b60
// 地址：0x80111b60
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80111b60(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar2 = *(undefined4 *)PTR_DAT_80111c30;
  *DAT_80111c34 = (short)((uint)uVar2 >> 0x10);
  *DAT_80111c38 = (short)uVar2;
  (*DAT_80111c3c)();
  *DAT_80111c44 = DAT_80111c40;
  *DAT_80111c4c = DAT_80111c48;
  *DAT_80111c54 = DAT_80111c50;
  *DAT_80111c5c = DAT_80111c58;
  *DAT_80111c64 = DAT_80111c60;
  *DAT_80111c6c = DAT_80111c68;
  *DAT_80111c74 = DAT_80111c70;
  *DAT_80111c7c = PTR_LAB_80111d5c_1_80111c78;
  *DAT_80111c84 = PTR_LAB_80111d4c_1_80111c80;
  *DAT_80111c8c = DAT_80111c88;
  *DAT_80111c94 = DAT_80111c90;
  (*DAT_80111c98)();
  *DAT_80111ca0 = DAT_80111c9c;
  (*DAT_80111ca4)();
  (*DAT_80111ca8)();
  *DAT_80111cb0 = PTR_LAB_80111db8_1_80111cac;
  *DAT_80111cb8 = DAT_80111cb4;
  iVar1 = DAT_80111cbc;
  *(byte *)(DAT_80111cbc + 0xed) = *(byte *)(DAT_80111cbc + 0xed) | 1;
  uVar3 = *(uint *)(iVar1 + 0xd8) | DAT_80111cc0;
  *(char *)(iVar1 + 0xd8) = (char)uVar3;
  *(char *)(iVar1 + 0xd9) = (char)(uVar3 >> 8);
  *(char *)(iVar1 + 0xda) = (char)(uVar3 >> 0x10);
  *(char *)(iVar1 + 0xdb) = (char)(uVar3 >> 0x18);
                    /* WARNING: Treating indirect jump as return */
  return;
}
