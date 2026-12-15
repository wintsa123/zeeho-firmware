// 功能：debugfs unsigned long 属性写回调：把传入值写入 i_private 指向的存储位置。
// 名称：debugfs_ulong_set
// 地址：0xc04ed128
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_ulong_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  return 0;
}
