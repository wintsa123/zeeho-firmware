// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80119bf4
// 地址：0x80119bf4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119bf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    (*pcRam80119c28)(*(undefined4 *)(param_1 + 0x14),param_3);
  }
  (*pcRam80119c2c)(param_1,param_2,param_3,param_4);
  return;
}
