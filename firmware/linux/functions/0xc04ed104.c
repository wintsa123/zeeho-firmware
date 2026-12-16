// 功能：debugfs u32 属性读回调：读取 u32 存储并写入 64 位结果缓冲，高 32 位清零。
// 名称：debugfs_u32_get
// 地址：0xc04ed104
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_u32_get(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = 0;
  return;
}
