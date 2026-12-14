// 功能：功能未能确认。读取 0x8012f946 的半字，写入 v1+0xf 指向的字节，比较 a3 与 64663，通过 0x80113f78 的字面量 0x8000ef8d 转交处理。
// 名称：FUN_80113ed4
// 地址：0x80113ed4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113ed4(int param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  byte bVar4;

  puVar2 = puRam80113f7c;
  bVar4 = *param_2;
  if (*(short *)(param_1 + 3) == -0x369) {
    uVar1 = puRam80113f7c[7];
    iVar3 = param_1 + (uint)bVar4;
    bVar4 = bVar4 + 0x10;
    *(char *)(iVar3 + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 3) = (char)uVar1;
    uVar1 = puVar2[6];
    *(char *)(iVar3 + 4) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 5) = (char)uVar1;
    uVar1 = puVar2[5];
    *(char *)(iVar3 + 6) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 7) = (char)uVar1;
    uVar1 = puVar2[4];
    *(char *)(iVar3 + 8) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 9) = (char)uVar1;
    uVar1 = puVar2[3];
    *(char *)(iVar3 + 10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0xb) = (char)uVar1;
    uVar1 = puVar2[2];
    *(char *)(iVar3 + 0xc) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0xd) = (char)uVar1;
    uVar1 = puVar2[1];
    *(char *)(iVar3 + 0xf) = (char)uVar1;
    *(char *)(iVar3 + 0xe) = (char)((ushort)uVar1 >> 8);
    uVar1 = *puVar2;
    *(char *)(iVar3 + 0x10) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0x11) = (char)uVar1;
  }
  else {
    if (*(short *)(param_1 + 3) != -0x2ad) {
      return 0;
    }
    (*pcRam80113f78)(param_1 + bVar4 + 2,0,0x18);
    *(undefined1 *)(param_1 + 0xf) = 1;
    *(undefined1 *)(param_1 + 0xe) = 0;
    bVar4 = bVar4 + 0x18;
  }
  *(byte *)(param_1 + 1) = bVar4;
  *param_2 = bVar4;
  return 1;
}
