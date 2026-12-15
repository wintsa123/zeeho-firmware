// 功能：遍历至多六个有效项，比较半字值与对应字节的五倍，将结果类别、饱和到 3 的计数及三个单比特标志拼为状态字节。
// 名称：FUN_8011293c
// 地址：0x8011293c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011293c(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;

  uVar3 = 0;
  if (*(char *)(iRam801129d0 + 0xf) != '\0') {
    uVar3 = 0;
    bVar1 = 0;
    do {
      if (*(char *)(iRam801129d4 + uVar3 + 0x191) != -1) {
        bVar4 = 2;
        if ((ushort)((ushort)*(byte *)(iRam801129d4 + uVar3 + 0x1a9) * 5) <
            *(ushort *)(iRam801129d4 + (uVar3 + 0xd8) * 2)) {
          bVar4 = 1;
        }
        bVar1 = bVar1 | bVar4;
        if (bVar1 == 3) goto LAB_80112982;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 6);
    if (bVar1 != 0) {
LAB_80112982:
      *(byte *)(iRam801129d0 + 0x40) = bVar1;
    }
    uVar3 = (*(byte *)(iRam801129d0 + 0x40) & 3) << 4;
  }
  uVar2 = (uint)*(byte *)(iRam801129d8 + 2);
  if (3 < uVar2) {
    uVar2 = 3;
  }
  return uVar3 | (uVar2 & 3) << 6 | (*(byte *)(iRam801129d0 + 0x42) & 1) << 1 |
         (*(byte *)(iRam801129d0 + 0x44) & 1) << 2 | (*(byte *)(iRam801129d0 + 0x43) & 1) << 3;
}
