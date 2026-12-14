// 功能：功能未能确认。向 0x8012fa5e 写入字节，向 0x8012f958 写入字节，按 v0 是否为零选择路径，通过 0x801162d4 的字面量 0x80070861 转交处理。
// 名称：FUN_80116128
// 地址：0x80116128
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116128(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_138;
  undefined1 uStack_136;
  undefined1 auStack_135 [6];
  undefined1 uStack_12f;
  undefined1 uStack_12e;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  ushort uStack_32;
  undefined1 auStack_30 [8];
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  iStack_24 = (*pcRam801162d4)(auStack_30,&uStack_32);
  iVar3 = iRam801162d8;
  if (iStack_24 == 0) {
    uStack_28 = (uint)uStack_32;
    (*pcRam801162e0)(&uStack_38,uRam801162dc,6);
    iVar4 = iRam801162e4 + uStack_28 * 700;
    (*pcRam801162ec)(4,0xfa,0x6144,0xcea,9,uRam801162e8,uStack_38,uStack_37,uStack_36,uStack_35,
                     uStack_34,uStack_33,auStack_30[0],uStack_28,*(undefined1 *)(iVar4 + 0xcc));
    uStack_20 = (uint)*(ushort *)(iVar3 + 9);
    uStack_1c = (uint)*(byte *)(iVar3 + 0xb);
    uStack_14 = (uint)*(byte *)(iVar3 + 0xf);
    uStack_18 = (uint)*(byte *)(iVar3 + 0xc);
    uVar1 = *(ushort *)(iVar3 + 0xd);
    (*pcRam801162e0)(iVar4 + 0xd1,&uStack_38,6);
    *(short *)(iVar4 + 0x256) = (short)uStack_20;
    *(char *)(iVar4 + 0xe1) = (char)uStack_14;
    *(char *)(iVar4 + 0xde) = (char)uStack_1c;
    *(char *)(iVar4 + 0xe0) = (char)uStack_18;
    *(undefined1 *)(iVar4 + 0xd7) = auStack_30[0];
    *(undefined1 *)(iVar4 + 600) = 1;
    (*pcRam801162f0)(uStack_32);
    *(char *)(iVar4 + 0x100) = (char)iStack_24;
    iVar3 = iRam801162d8;
    uVar2 = 0;
    if ((short)uVar1 < 0) {
      uVar2 = uVar1 & 0x7fff;
    }
    iVar4 = iRam801162e4 + uStack_28 * 700;
    *(ushort *)(iVar4 + 0x78) = uVar2;
    iVar3 = (*pcRam801162f4)(iVar3);
    if (iVar3 == 0) {
      (*pcRam80116308)(uStack_32,1);
      *(undefined4 *)(iRam8011630c + 4) = 1;
      *puRam80116310 = 1;
      *puRam80116304 = 2;
      goto LAB_801162b6;
    }
    (*pcRam801162f8)(auStack_30[0],*(undefined1 *)(iVar4 + 0xcc));
    (*pcRam801162fc)(&uStack_38);
  }
  uStack_138 = 2;
  uStack_136 = 0;
  (*pcRam801162e0)(auStack_135,uRam801162dc,6);
  uStack_12f = 1;
  uStack_12e = 0;
  (*pcRam80116300)(3,&uStack_138,0xb);
  *puRam80116304 = 0;
LAB_801162b6:
  (*pcRam80116314)(iRam801162d8,0,0x102);
  *puRam80116318 = 0;
  return;
}
