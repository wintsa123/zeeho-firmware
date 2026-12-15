// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_80116e38
// 地址：0x80116e38
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

int FUN_80116e38(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  for (uVar2 = 1; uVar2 < param_1; uVar2 = uVar2 * param_2) {
    iVar1 = iVar1 + 1;
  }
  if (uVar2 != param_1) {
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
