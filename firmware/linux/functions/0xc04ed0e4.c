// 功能：debugfs u16 属性写回调：把 16 位值写入 i_private 指向的存储位置。
// 名称：debugfs_u16_set
// 地址：0xc04ed0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_u16_set(undefined2 *param_1,undefined4 param_2,undefined2 param_3)

{
  *param_1 = param_3;
  return 0;
}
