// 功能：处理坐垫传感器开关，仅将输入 0 或 1 交给配置例程。
// 名称：FUN_08041404
// 地址：0x8041404
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041404(int param_1)

{
  if (param_1 == 0) {
    FUN_0802192c(0);
  }
  else if (param_1 == 1) {
    FUN_0802192c(1);
  }
  return;
}
