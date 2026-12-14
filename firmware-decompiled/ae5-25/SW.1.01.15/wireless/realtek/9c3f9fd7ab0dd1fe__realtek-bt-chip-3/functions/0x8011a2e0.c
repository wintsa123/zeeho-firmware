// 功能：功能未能确认。读取 0x801256f5 的字节，写入 v1+0x20 指向的字节，比较 v0 与 255，通过 0x8011a39c 的字面量 0x800701c9 转交处理。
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
