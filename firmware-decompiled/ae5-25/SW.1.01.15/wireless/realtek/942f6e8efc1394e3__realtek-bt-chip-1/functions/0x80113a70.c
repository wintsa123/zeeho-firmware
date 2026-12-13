// 功能：功能未能确认。
// 名称：FUN_80113a70
// 地址：0x80113a70
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113a70(byte *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort local_10 [4];

  (*DAT_80113b08)();
  param_1[2] = (*(uint *)(DAT_80113b0c + 0x10) & 3) != 0;
  iVar3 = DAT_80113b10;
  bVar1 = (uint)*(byte *)(DAT_80113b0c + 0x16f) + (uint)*(byte *)(DAT_80113b0c + 0x171) != 0;
  param_1[3] = bVar1;
  iVar2 = DAT_80113b14;
  *param_1 = (byte)((-(uint)*(byte *)(DAT_80113b14 + 0xe) >> 0x1f) << 3) |
             (byte)((-(uint)*(byte *)(DAT_80113b14 + 0x10) >> 0x1f) << 2) |
             (byte)((-(uint)*(byte *)(DAT_80113b14 + 0xf) >> 0x1f) << 1) |
             *(char *)(iVar3 + 10) << 4 | bVar1;
  param_1[9] = 1;
  iVar3 = (*DAT_80113b18)(*(undefined2 *)(iVar2 + 10),local_10);
  if ((iVar3 == 0xff) || (*(char *)(DAT_80113b1c + (uint)local_10[0] * 700 + 0x206) == '\x01')) {
    param_1[9] = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
