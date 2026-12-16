// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80115eb4
// 地址：0x80115eb4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115eb4(int param_1)

{
  int iVar1;

  iVar1 = (*pcRam80115f08)();
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) & 0xfd;
    if ((*(int *)(iRam80115f10 + 8) == param_1) && ((*puRam80115f0c & 10) == 0)) {
      (*(code *)*puRam80115f14)();
    }
    else {
      (*pcRam80115f18)(param_1);
      (*pcRam80115f1c)(0x44,param_1,0);
    }
  }
  return;
}
