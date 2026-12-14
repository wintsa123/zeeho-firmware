// 功能：功能未能确认。向 0x8012fa72 写入半字，向 0x8012149e 写入半字，比较 v0 与 2，通过 0x80114c84 的字面量 0x80084611 转交处理。
// 名称：FUN_80114a6c
// 地址：0x80114a6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114a6c(undefined2 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  byte *pbVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined1 auStack_28 [3];
  undefined1 uStack_25;
  short sStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint uStack_18;

  iVar8 = iRam80114c6c;
  uStack_18 = (uint)*(byte *)(iRam80114c6c + 2);
  pcStack_20 = (code *)puRam80114c70;
  *puRam80114c70 = *puRam80114c70 & 0xfffe;
  if (uStack_18 == 2) {
    pcStack_1c = (code *)(uint)*puRam80114c74;
    *puRam80114c78 = *puRam80114c74;
    if ((*(byte *)(iVar8 + 0x25b) & 1) != 0) {
      sVar5 = *psRam80114c7c;
      *(byte *)(iVar8 + 0x25b) = (byte)((ushort)sVar5 >> 0xf) << 1 | *(byte *)(iVar8 + 0x25b) & 0xfd
      ;
      if ((short)-(sVar5 >> 0xf) != 0) {
        (*pcRam80114c84)(2,0xfa,0x3b32,0x124b,2,uRam80114c80,-(sVar5 >> 0xf),sVar5);
      }
    }
    uVar10 = 0;
    sVar5 = 0;
  }
  else {
    uVar10 = *(undefined2 *)(iVar8 + 0x256);
    sVar5 = *(short *)(iVar8 + 0x254) - *(short *)(iVar8 + 600);
    pcStack_1c = (code *)0x0;
  }
  puVar3 = puRam80114c88;
  *(undefined1 *)(iVar8 + 2) = 0;
  uVar1 = *puVar3;
  uVar6 = uVar1 & 0xdfcf;
  if (uStack_18 == 1) {
    uVar6 = uVar1 & 0xdfcc;
  }
  *puVar3 = uVar6;
  *puRam80114c8c = *puRam80114c8c & 0x7fff;
  uVar2 = uRam80114c80;
  (*pcRam80114c84)(6,0xfa,0x3b64,0xcd9,7,uRam80114c80,uStack_18,0,sVar5,pcStack_1c,uVar10,
                   *(undefined2 *)(iVar8 + 0x254),*(undefined2 *)(iVar8 + 600));
  *(ushort *)pcStack_20 = *(ushort *)pcStack_20 | 1;
  pcStack_20 = pcRam80114c84;
  if (*(char *)(iRam80114c90 + 0x406) == '\0') {
    (*(code *)*puRam80114c94)(0);
  }
  else {
    pcStack_1c = (code *)*puRam80114c94;
    uVar7 = (*(code *)*puRam80114c98)();
    (*pcStack_1c)(uVar7);
  }
  *puRam80114c9c = 1;
  pbVar4 = pbRam80114ca0;
  (*pcStack_20)(2,0xfa,0x3b85,0xdfe,0,uVar2,0);
  if (*pbVar4 == 0) {
    (*(code *)*puRam80114ca8)(0xda,*puRam80114ca4 | 0x100);
    *puRam80114cac = 0x100;
  }
  iVar8 = (*pbVar4 + 1) * 0x1000000;
  *pbVar4 = (byte)((uint)iVar8 >> 0x18);
  if (iVar8 >> 0x18 == 1) {
    for (uVar9 = 0; ((*puRam80114cb0 & 0x200) == 0 && (uVar9 <= uRam80114cb4)); uVar9 = uVar9 + 1) {
    }
  }
  (*pcRam80114cb8)(0x800,1);
  if ('\0' < (char)*pbVar4) {
    *pbVar4 = *pbVar4 - 1;
  }
  if (*pbVar4 == 0) {
    (*(code *)*puRam80114ca8)(0xda,*puRam80114ca4);
    *puRam80114cac = 0;
  }
  (*pcRam80114cbc)(*param_1,auStack_28);
  uStack_25 = 0;
  sStack_24 = sVar5;
  (*pcRam80114cc0)(0xe,auStack_28,6);
  return 0;
}
