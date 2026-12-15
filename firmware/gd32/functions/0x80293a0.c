// 功能：复制接收到的变长数据至 0x20005da4 并将 0x20005da1 置一，取数入口为 0x8029420。
// 名称：FUN_080293a0
// 地址：0x80293a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080293a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0802028c(&DAT_20005da4,param_1,param_2,param_4,param_4);
  DAT_20005da1 = 1;
  return;
}
