// 功能：功能未能确认。读取 0x8012faa4 的字，写入 s0+0xa 指向的半字，按 v0 是否为零选择路径，在 0x80119b14 经 v0 转交处理。
// 名称：FUN_80119aec
// 地址：0x80119aec
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119aec(int param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;

  puVar1 = puRam80119b40;
  if (((*puRam80119b40 & 1) != 0) && ((ushort)puRam80119b40[1] == (ushort)*(byte *)(param_1 + 0x2c))
     ) {
    *(short *)((int)puRam80119b40 + 10) = *(short *)((int)puRam80119b40 + 10) + 1;
    uVar3 = (*(code *)*puRam80119b44)(2);
    uVar4 = uVar3 >> 8 & 0xff;
    bVar2 = (byte)(uVar3 >> 8);
    bVar5 = (byte)puVar1[2];
    if ((byte)puVar1[2] < uVar4) {
      bVar5 = bVar2;
    }
    *(byte *)(puVar1 + 2) = bVar5;
    bVar5 = *(byte *)((int)puVar1 + 9);
    if (uVar4 < *(byte *)((int)puVar1 + 9)) {
      bVar5 = bVar2;
    }
    *(byte *)((int)puVar1 + 9) = bVar5;
  }
  return;
}
