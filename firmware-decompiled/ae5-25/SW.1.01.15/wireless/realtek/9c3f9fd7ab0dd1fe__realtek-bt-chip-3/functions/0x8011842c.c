// 功能：功能未能确认。读取 0x80125998 的字节，写入 s1+0x13 指向的字节，比较 v0 与 1，通过 0x80118608 的字面量 0x80035d99 转交处理。
// 名称：FUN_8011842c
// 地址：0x8011842c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011842c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int aiStack_30 [2];
  uint uStack_28;
  uint uStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  uint uStack_18;

  iVar5 = iRam80118600;
  iVar3 = iRam80118600 + param_2 * 700;
  uStack_1c = (uint)*(byte *)(iVar3 + 0xcc);
  if (((*(byte *)(iVar3 + 0xd0) == 0) && ((*(byte *)(iRam80118604 + 4) & 8) != 0)) &&
     ((*(byte *)(iVar3 + 0xe8) & 8) != 0)) {
    uStack_28 = *(uint *)(param_1 + 5);
    puStack_20 = (undefined4 *)iVar3;
    uStack_18 = (uint)*(byte *)(iVar3 + 0xd0);
    (*pcRam80118608)(aiStack_30,uStack_1c);
    uStack_24 = (uint)*(byte *)(param_1 + 9);
    if (uStack_24 == 1) {
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0x7f;
      uStack_28 = uStack_28 & 0xfffffffe;
      puStack_20 = puRam8011860c;
      iVar3 = (*pcRam80118610)(*puRam8011860c);
      if (iVar3 == 0) {
        (*pcRam80118618)(*puStack_20,*puRam80118614);
      }
    }
    else {
      *(char *)((int)puStack_20 + 0x212) = (char)uStack_18;
    }
    puStack_20 = (undefined4 *)(param_2 * 700);
    uStack_18 = iVar5 + (int)puStack_20;
    *(char *)(uStack_18 + 0x219) = (char)uStack_24;
    iVar5 = iVar5 + (int)puStack_20 + 0x224;
    (*pcRam8011861c)(iVar5,param_1 + 10,10);
    uStack_28 = uStack_28 << 1;
    uVar4 = (*pcRam80118620)(aiStack_30[0],uStack_28);
    uVar2 = uStack_28;
    uVar1 = uRam80118624;
    if (uVar4 == 2) {
      uStack_28 = uStack_18;
      (*pcRam80118628)(0,0xfa,0x61fd,0x82,0,uRam80118624,0);
      if (uStack_24 == 1) {
        (*pcRam8011862c)(*(undefined1 *)(uStack_28 + 0xd7),*(undefined1 *)(uStack_28 + 0xcc),iVar5);
        (*pcRam80118628)(6,0xfa,0x6206,0x676,3,uVar1,param_2,*(undefined1 *)(uStack_28 + 0xd7),
                         *(undefined1 *)(uStack_28 + 0xcc));
        return;
      }
      (*pcRam80118630)(*(undefined1 *)(uStack_28 + 0xd7),*(undefined1 *)(uStack_28 + 0xcc));
      return;
    }
    uVar6 = uStack_28 - aiStack_30[0];
    if ((uVar4 ^ 3) == 0) {
      uStack_28 = uVar4 ^ 3;
      uVar6 = (*pcRam80118634)(uVar2,aiStack_30[0],0);
      (*pcRam80118628)(0,0xfa,0x6214,0x83,uStack_28,uRam80118624,uStack_28);
    }
    uStack_28 = (uVar6 >> 1) * 5;
    (*pcRam80118638)(param_2);
    iVar5 = iRam80118600;
    (*pcRam80118640)(0,iRam80118600 + (int)puStack_20 + 0x50,uRam8011863c,param_2,0);
    (*pcRam80118618)(*(undefined4 *)(iVar5 + param_2 * 700 + 0x50),uStack_28 >> 3);
  }
  else {
    (*pcRam80118648)(param_2,0x3c,*(byte *)(param_1 + 4) & 1,0x24);
  }
  (*pcRam80118644)(param_1,*(byte *)(param_1 + 4) >> 1,uStack_1c);
  return;
}
