// 功能：重置两项运行字段后清理状态、按条件停止音频并登记上电事件。
// 名称：FUN_08045828
// 地址：0x8045828
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08045828(undefined4 param_1,undefined4 param_2)

{
  DAT_2000e624 = 8;
  DAT_2000e625 = 8;
  FUN_08043b6c();
  FUN_080457d4();
  FUN_08044058(param_2);
  return;
}
