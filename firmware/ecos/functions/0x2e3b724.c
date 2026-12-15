// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e3b724
// 地址：0x2e3b724
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e3b724(int param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    return false;
  }
  if (param_1 == 0) {
    return param_3 != 0;
  }
  return false;
}
