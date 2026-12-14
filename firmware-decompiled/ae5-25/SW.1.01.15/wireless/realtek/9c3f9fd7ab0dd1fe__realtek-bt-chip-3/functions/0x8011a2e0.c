// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x145、0xffa、0x2f22。
// 名称：FUN_8011a2e0
// 地址：0x8011a2e0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a2e0(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_28 [2];
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  ushort auStack_20 [4];
  uint uStack_18;

  iVar2 = (*pcRam8011a39c)(param_1,auStack_20);
  pcVar1 = pcRam8011a3a4;
  if ((iVar2 != 0xff) &&
     (iVar2 = iRam8011a3a0 + (uint)auStack_20[0] * 700, *(short *)(iVar2 + 0x7c) == 0)) {
    uStack_18 = *(uint *)(iVar2 + 0x34);
    uVar3 = (*pcRam8011a3a4)(0x26,0);
    if ((uVar3 & uStack_18) == 0) {
      auStack_28[0] = 0x25;
      uStack_26 = *(undefined1 *)(iRam8011a3a8 + 0x145);
      uStack_25 = (undefined1)*(undefined2 *)(iRam8011a3ac + 0xa4);
      uStack_24 = (undefined1)((ushort)*(undefined2 *)(iRam8011a3ac + 0xa4) >> 8);
      uStack_23 = (undefined1)*puRam8011a3b0;
      uStack_22 = (undefined1)((ushort)*puRam8011a3b0 >> 8);
      (*pcRam8011a3b4)(auStack_20[0],auStack_28,7,3,100,0);
      uVar3 = (*pcVar1)(0x26,0);
      *(uint *)(iVar2 + 0x30) = uVar3 | *(uint *)(iVar2 + 0x30);
      (*pcRam8011a3bc)(4,0xfe,0xffa,0x2f22,2,uRam8011a3b8,0x25,param_1);
    }
  }
  return;
}
