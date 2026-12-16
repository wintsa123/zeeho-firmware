// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80112df4
// 地址：0x80112df4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112df4(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;

  pcVar1 = pcRam80112e1c;
  iVar2 = (*pcRam80112e1c)(2);
  if ((iVar2 != 0) && (iVar2 = (*pcVar1)(1), iVar2 != 0)) {
    (*pcRam80112e20)(param_1);
  }
  return;
}
