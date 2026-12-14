// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80114400
// 地址：0x80114400
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80114400(int param_1)

{
  int iVar1;

  iVar1 = (*pcRam80114424)();
  if (iVar1 == 0) {
    *(byte *)(iRam80114428 + 3) = (byte)(-(uint)*(byte *)(param_1 + 3) >> 0x1f);
  }
  return;
}
