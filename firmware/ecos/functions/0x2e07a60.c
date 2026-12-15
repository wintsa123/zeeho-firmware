// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07a3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e07a60
// 地址：0x2e07a60
// 组件：eCos
// 反编译器：Ghidra 12.2

uint * FUN_ram_02e07a60(uint *param_1,int param_2)

{
  if (((uint)param_1 & 3) != 0) {
    param_1 = (uint *)((int)param_1 + (4 - ((uint)param_1 & 3)));
  }
  if ((uint)((int)param_1 + param_2) < param_1 + 5) {
    param_1 = (uint *)0x0;
  }
  else {
    *param_1 = (uint)(param_1 + 5);
    param_1[1] = param_2 - 0x14;
    FUN_ram_02e07a3c(param_1,0);
  }
  return param_1;
}
