// 功能：功能未能确认。向 0xb600100a 写入半字，向 0x80123df4 写入半字，比较 v1 与 10，通过 0x8011568c 的字面量 0x80052899 转交处理。
// 名称：FUN_80115458
// 地址：0x80115458
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115458(void)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint in_lo;
  uint in_hi;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint auStack_30 [2];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;

  piVar3 = piRam80115688;
  uVar1 = *puRam80115684;
  if ((char)piRam80115688[1] == '\0') {
    uStack_1c = (uint)*(byte *)(iRam801156b8 + 0x1be);
    uVar1 = *(ushort *)(iRam801156b8 + 0x1bc);
    uVar2 = *(ushort *)(iRam801156b8 + 0x1cc);
    iVar5 = 0;
  }
  else {
    iVar5 = (*pcRam8011568c)();
    if (*(char *)(iVar5 + 8) == '\n') {
      iVar5 = *(int *)(iVar5 + 0x20);
    }
    else {
      if ((*(byte *)(iRam801156b0 + 8) & 0x10) == 0) {
        uVar1 = uVar1 >> 8;
      }
      else {
        uVar1 = uVar1 >> 2;
      }
      iVar5 = (*pcRam801156b4)(uVar1 & 3);
      iVar5 = *piVar3 + iVar5 * 0x14 + 0x22;
    }
    uVar1 = *(ushort *)(iVar5 + 0x10);
    uVar2 = *(ushort *)(iVar5 + 4);
    uStack_1c = (uint)*(ushort *)(iVar5 + 0x12);
  }
  uStack_20 = (uint)uVar1;
  uVar6 = (*(code *)*puRam80115690)();
  uStack_28 = (uint)(*puRam80115694 >> 0xc);
  if ((uVar6 >> 1 & 0xf) < uStack_28) {
    iVar7 = (*pcRam80115698)(uVar6 >> 5,1,5);
    uStack_18 = uStack_28 | iVar7 << 4;
  }
  else {
    uStack_18 = uStack_28 | uVar6 >> 1 & 0xfffffff0;
  }
  uStack_24 = uStack_18 & 0xfffffffe;
  uStack_28 = uStack_24 + 2;
  uVar8 = (*pcRam8011569c)();
  uVar6 = uStack_18;
  if (((uStack_18 & 1) != 0) && (uVar8 < 0x1f6)) {
    uStack_28 = uStack_24 + 4;
  }
  iStack_14 = uStack_20 * 2;
  uStack_28 = iStack_14 + 2 + uStack_28;
  uStack_18 = uStack_1c * 2 + -3 + uStack_28;
  uStack_24 = (uVar2 & 0x7fff) << 1;
  (*(code *)*puRam801156a0)(uVar6,uStack_24,auStack_30,&uStack_34,0,0xff,auStack_38);
  uVar8 = uStack_20;
  pcVar4 = pcRam801156a4;
  uStack_20 = uVar6;
  uVar11 = uStack_18;
  uVar12 = uStack_1c;
  uVar13 = uStack_24;
  (*pcRam801156a4)(1,0xfa,0x685f,0xd94,8,uRam801156a8,uVar6,auStack_30[0],uStack_34,uStack_28,
                   uStack_18,uVar8,uStack_1c,uStack_24);
  uVar6 = 1;
  if (auStack_30[0] == 0) goto LAB_80115584;
  if ((uStack_28 <= auStack_30[0]) && (auStack_30[0] <= uStack_18)) {
    uVar6 = auStack_30[0] - uStack_28 >> 1 & 0xffff;
    goto LAB_80115584;
  }
  uVar6 = auStack_30[0] - uStack_20;
  uVar10 = uStack_28 - (iStack_14 + uStack_20) & 0xff;
  if (uVar6 < uVar10) {
LAB_80115608:
    auStack_30[0] = uStack_34 + auStack_30[0];
  }
  else if (uStack_24 + uVar10 < uVar6) {
    if (uStack_34 == 0) {
      trap(7);
    }
    else {
      in_lo = uVar6 / uStack_34;
      in_hi = uVar6 % uStack_34;
    }
    if (in_hi < uVar10) {
      in_lo = in_lo - 1;
    }
    uStack_34 = -(uStack_34 * in_lo);
    goto LAB_80115608;
  }
  uStack_28 = uStack_20;
  (*pcVar4)(1,0xfa,0x688b,0xd95,4,uRam801156a8,uVar6,uVar10,auStack_30[0],uStack_20,uVar11,uVar8,
            uVar12,uVar13);
  uVar6 = 0;
  uVar10 = (auStack_30[0] - uStack_28) - uVar10;
  if (uVar10 <= uStack_24) {
    uVar9 = (undefined2)((uVar10 & 0x1ffff) >> 1);
    *puRam801156bc = uVar9;
    if ((char)piRam80115688[1] == '\0') {
      *(undefined2 *)(iRam801156b8 + 0x1f0) = uVar9;
    }
    else {
      *(undefined2 *)(iVar5 + 0x10) = uVar9;
    }
  }
LAB_80115584:
  (*pcRam801156ac)(uVar6 & 0xff);
  return;
}
