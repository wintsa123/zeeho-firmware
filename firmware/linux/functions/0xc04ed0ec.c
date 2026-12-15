// 功能：debugfs u16 属性读回调：读取 u16 存储并以零扩展方式填充 64 位输出结果。
// 名称：debugfs_u16_get
// 地址：0xc04ed0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_u16_get(ushort *param_1,uint *param_2)

{
  *param_2 = (uint)*param_1;
  param_2[1] = 0;
  return 0;
}
