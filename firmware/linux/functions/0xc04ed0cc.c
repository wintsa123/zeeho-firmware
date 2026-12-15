// 功能：debugfs u8 属性写回调：把用户传入的 8 位值保存到 i_private 指向的存储位置并返回 0。
// 名称：debugfs_u8_set
// 地址：0xc04ed0cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_u8_set(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  *param_1 = param_3;
  return 0;
}
