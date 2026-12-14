// 功能：功能未能确认。在进入 0x80116b42 的共用段前检查条件，读取 0x8012fa76 的字节，写入 v1+0x0 指向的字节，通过 0x80116c20 的字面量 0x8011cd4d 转交处理。
// 名称：FUN_80116b3c
// 地址：0x80116b3c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80116b42 的栈帧和返回段。
void FUN_80116b3c(int param_1)

{
  ushort *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;

  if (*(short *)(param_1 + 8) != 0x67) {
    return;
  }
  if (*pcRam80116c18 == 'c') {
    *pcRam80116c18 = '\0';
  }
  else {
    *pcRam80116c18 = *pcRam80116c18 + '\x01';
  }
  puVar1 = puRam80116c1c;
  uVar5 = *puRam80116c1c + 1;
  if (1000 < *puRam80116c1c) {
    (*pcRam80116c20)();
    uVar5 = 0;
  }
  *puVar1 = uVar5;
  (*pcRam80116c24)();
  pbVar3 = pbRam80116c40;
  puVar2 = puRam80116c3c;
  if ((((*(char *)(iRam80116c2c + 0x16e) != '\0' || *(char *)(iRam80116c28 + 0x1dc) != '\0') ||
       *(char *)(iRam80116c30 + 4) != '\0') || *(char *)(iRam80116c34 + 8) != '\0') ||
      (*(byte *)(iRam80116c28 + 0x44) & 1) != 0) {
    uVar7 = *puRam80116c38;
    if ((uVar7 == *puRam80116c3c) &&
       ((iVar6 = (uVar7 & 0x7ff) - (uVar7 >> 0x10 & 0x7ff), iVar6 == 0x3fe || (iVar6 == -0x402)))) {
      bVar4 = *pbRam80116c40 + 1;
    }
    else {
      *puRam80116c3c = uVar7;
      bVar4 = 0;
    }
    *pbVar3 = bVar4;
    bVar4 = *pbVar3;
    if (200 < bVar4) {
      (*pcRam80116c48)(2,0xfa,0x2e57,0x23af,4,uRam80116c44,0xdead,*puVar2,uVar7,bVar4);
      (*pcRam80116c4c)(0x53);
    }
  }
  return;
}
