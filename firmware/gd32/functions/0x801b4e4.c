// 功能：0x801b4e0 通过接收状态检查后的共享处理段，依次调用 0x801e36c 和 0x80294c8。
// 名称：FUN_0801b4e4
// 地址：0x801b4e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801b4e4(undefined4 param_1,undefined4 param_2)

{
  FUN_0801e36c();
  FUN_080294c8(param_1,param_2);
  return;
}
