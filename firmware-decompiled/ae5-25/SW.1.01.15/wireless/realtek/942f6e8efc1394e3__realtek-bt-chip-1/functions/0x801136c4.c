// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x145、0xa6a。
// 名称：FUN_801136c4
// 地址：0x801136c4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801136c4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort auStack_28 [2];
  undefined1 auStack_24 [2];
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  uint uStack_18;
  uint uStack_14;

  uStack_18 = param_1 & 0xffff;
  iVar1 = (*pcRam8011378c)(uStack_18,auStack_28);
  if ((iVar1 != 0xff) &&
     (iVar1 = (uint)auStack_28[0] * 700 + iRam80113790, *(short *)(iVar1 + 0x7c) == 0)) {
    uStack_14 = *(uint *)(iVar1 + 0x34);
    uVar2 = (*pcRam80113794)(0x26,0);
    if ((uVar2 & uStack_14) == 0) {
      auStack_24[0] = 0x25;
      uStack_22 = *(undefined1 *)(iRam80113798 + 0x145);
      uStack_21 = (undefined1)*(undefined2 *)(iRam8011379c + 0xa4);
      uStack_20 = (undefined1)((ushort)*(undefined2 *)(iRam8011379c + 0xa4) >> 8);
      uStack_1f = (undefined1)*puRam801137a0;
      uStack_1e = (undefined1)((ushort)*puRam801137a0 >> 8);
      (*pcRam801137a4)(auStack_28[0],auStack_24,7,3,100,0);
      uVar3 = *(uint *)(iVar1 + 0x30);
      uVar2 = (*pcRam80113794)(0x26,0);
      *(uint *)(iVar1 + 0x30) = uVar2 | uVar3;
      (*pcRam801137ac)(4,0xfe,0xa6a,0x2f22,2,uRam801137a8,0x25,uStack_18);
    }
  }
  return;
}
