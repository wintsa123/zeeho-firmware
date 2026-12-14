// 功能：从 +0xc 与 +0xe 读取屏蔽字，取反后分别清除两个输入半字的对应位，再按余下标志处理。
// 名称：FUN_8011583c
// 地址：0x8011583c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011583c(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;

  iVar2 = iRam801158e0;
  *param_1 = ~*(ushort *)(iRam801158e0 + 0xc) & *param_1;
  *param_2 = ~*(ushort *)(iVar2 + 0xe) & *param_2;
  iVar2 = iRam801158ec;
  if ((*param_1 & 0x100) == 0) {
    if ((char)*param_2 < '\0') {
      *(undefined2 *)(iRam801158ec + 4) = *puRam801158f0;
      *(undefined2 *)(iVar2 + 6) = *puRam801158f4;
      *(undefined2 *)(iVar2 + 8) = *puRam801158f8;
    }
    return 0;
  }
  uVar1 = *puRam801158e4;
  bVar3 = 0;
  if (((uVar1 & 0x60) == 0x60) && ((uVar1 & 0x1f) < (ushort)*pbRam801158e8)) {
    bVar3 = (byte)(uVar1 >> 8) & 1;
  }
  *(byte *)(iRam801158ec + 0xb) = bVar3;
  iVar2 = iRam801158ec;
  if ((char)*param_2 < '\0') {
    *(undefined2 *)(iRam801158ec + 4) = *puRam801158f0;
    *(undefined2 *)(iVar2 + 6) = *puRam801158f4;
    *(undefined2 *)(iVar2 + 8) = *puRam801158f8;
  }
  return 0;
}
