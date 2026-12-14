// 功能：功能未能确认。读取 0x801269dc 的字，写入 s0+0x2 指向的字节，比较 a3 与 1，通过 0x80113b08 的字面量 0x8008ac25 转交处理。
// 名称：FUN_80113a70
// 地址：0x80113a70
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113a70(byte *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort auStack_10 [4];

  (*pcRam80113b08)();
  param_1[2] = (*(uint *)(iRam80113b0c + 0x10) & 3) != 0;
  iVar3 = iRam80113b10;
  bVar1 = (uint)*(byte *)(iRam80113b0c + 0x16f) + (uint)*(byte *)(iRam80113b0c + 0x171) != 0;
  param_1[3] = bVar1;
  iVar2 = iRam80113b14;
  *param_1 = (byte)((-(uint)*(byte *)(iRam80113b14 + 0xe) >> 0x1f) << 3) |
             (byte)((-(uint)*(byte *)(iRam80113b14 + 0x10) >> 0x1f) << 2) |
             (byte)((-(uint)*(byte *)(iRam80113b14 + 0xf) >> 0x1f) << 1) |
             *(char *)(iVar3 + 10) << 4 | bVar1;
  param_1[9] = 1;
  iVar3 = (*pcRam80113b18)(*(undefined2 *)(iVar2 + 10),auStack_10);
  if ((iVar3 == 0xff) || (*(char *)(iRam80113b1c + (uint)auStack_10[0] * 700 + 0x206) == '\x01')) {
    param_1[9] = 0;
  }
  return;
}
