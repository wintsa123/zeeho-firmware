// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_801157a8
// 地址：0x801157a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801157a8(void)

{
  short sVar1;

  if (((char)piRam801157d4[1] != '\0') && (*piRam801157d4 != 0)) {
    sVar1 = *psRam801157dc;
    if (*(int *)(iRam801157d8 + 0x10) == 1) {
      sVar1 = sVar1 * 5;
    }
    *(short *)(*piRam801157d4 + 0x18) = sVar1;
  }
  (*pcRam801157e0)();
  return;
}
