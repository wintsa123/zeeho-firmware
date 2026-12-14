// 功能：功能未能确认。读取 0x8012faa4 的字，写入 v1+0xc 指向的半字，比较 a1 与 1。
// 名称：FUN_80119ba0
// 地址：0x80119ba0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119ba0(int param_1,int param_2)

{
  short *psVar1;
  uint *puVar2;

  puVar2 = puRam80119bf0;
  if (((*puRam80119bf0 & 1) != 0) && ((ushort)puRam80119bf0[1] == (ushort)*(byte *)(param_1 + 0x2c))
     ) {
    if (param_2 == 1) {
      *(short *)(puRam80119bf0 + 3) = (short)puRam80119bf0[3] + 1;
      if (*(char *)(param_1 + 0x2f) == '\x02') {
        puVar2[4] = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 2) + puVar2[4];
      }
      *(undefined1 *)((int)puVar2 + 6) = 0;
      return;
    }
    if (*(byte *)((int)puRam80119bf0 + 6) < *(byte *)(param_1 + 0x32)) {
      psVar1 = (short *)((int)puRam80119bf0 + 0xe);
      *(byte *)((int)puRam80119bf0 + 6) = *(byte *)(param_1 + 0x32);
      *(short *)((int)puVar2 + 0xe) = *psVar1 + 1;
    }
  }
  return;
}
