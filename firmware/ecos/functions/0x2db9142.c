// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x838、0x594、0x8b4，返回处理结果。
// 名称：FUN_ram_02db9142
// 地址：0x2db9142
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db9142(int param_1,int param_2)

{
  if (((*(int *)(param_1 + 0x838) != 0) && (*(uint *)(param_1 + 0x594) < 2)) &&
     (*(int *)(param_1 + param_2 * 4 + 0x8b4) == 0)) {
    param_2 = 0;
  }
  return param_2;
}
