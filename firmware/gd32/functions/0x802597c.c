// 功能：由蓝牙地址和版本字段保存例程共用，调用 0x802593c 将索引 1 的状态设为 3 并返回 1。
// 名称：FUN_0802597c
// 地址：0x802597c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802597c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0802593c(1,3,param_3,param_4,param_4);
  return 1;
}
