// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_80112fb0
// 地址：0x80112fb0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112fb0(uint param_1,char param_2)

{
  param_1 = param_1 & 0xff;
  if ((param_1 < 4) && (*(char *)(iRam80112fdc + param_1) == '\x01')) {
    (*pcRam80112fe0)(param_1,(int)param_2);
  }
  return;
}
