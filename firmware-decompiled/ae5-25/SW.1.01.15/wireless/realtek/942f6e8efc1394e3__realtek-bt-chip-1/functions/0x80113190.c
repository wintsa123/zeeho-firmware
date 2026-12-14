// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_80113190
// 地址：0x80113190
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80113190(short param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  short asStack_20 [4];
  undefined1 *puStack_18;
  int iStack_14;

  uVar2 = 0;
  while( true ) {
    iStack_14 = iRam801131ec + uVar2 * 6;
    puStack_18 = param_2;
    iVar1 = (*pcRam801131f0)(*(undefined2 *)(iStack_14 + 10),asStack_20);
    if ((iVar1 != 0xff) && (asStack_20[0] == param_1)) break;
    uVar2 = uVar2 + 1 & 0xff;
    param_2 = puStack_18;
    if (3 < uVar2) {
      return 0xff;
    }
  }
  *puStack_18 = *(undefined1 *)(iStack_14 + 0xc);
  return 0;
}
