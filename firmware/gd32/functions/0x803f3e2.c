// 功能：恢复多路通信状态，重新初始化相关模块，清除输出 0x21 并通过 0x8031284 装载通道配置。
// 名称：FUN_0803f3e2
// 地址：0x803f3e2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f3e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08013990(3,1,param_3,param_4,param_4);
  FUN_08013990(0,1);
  FUN_08013990(1);
  FUN_08014280();
  FUN_08013678();
  FUN_08013724();
  FUN_08014208(1);
  FUN_0803bfb4(0x21,0);
  FUN_08031284(0);
  return;
}
