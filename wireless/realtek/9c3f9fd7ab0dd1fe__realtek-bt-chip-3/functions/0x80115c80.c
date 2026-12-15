// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_80115c80
// 地址：0x80115c80
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80115c80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_10 [12];

  (*pcRam80115ca4)(param_1,param_3);
  if (*(char *)(iRam80115ca8 + 0x10) != '\0') {
    (*pcRam80115cac)(*(undefined2 *)(iRam80115ca8 + 10),auStack_10);
  }
  return 0;
}
