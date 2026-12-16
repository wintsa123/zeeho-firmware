// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0c0、FUN_ram_02e6a06c，根据条件分支处理。
// 名称：FUN_ram_02e46ab6
// 地址：0x2e46ab6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46ab6(int *param_1,uint param_2)

{
  if (((param_1[0xf] != 0) && ((uint)param_1[0x1c] <= param_2)) && (param_2 < (uint)param_1[0x1d]))
  {
    FUN_ram_02e6a0c0(param_1[0x12]);
    return;
  }
  if (((*param_1 != 0) && ((uint)param_1[0xd] <= param_2)) && (param_2 < (uint)param_1[0xe])) {
    FUN_ram_02e6a06c(param_1[2],param_2);
  }
  return;
}
