// 功能：debugfs size_t 属性读回调：读取 size_t 存储并零扩展为 64 位写入结果缓冲。
// 名称：debugfs_size_t_get
// 地址：0xc04edfd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_size_t_get(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = 0;
  return;
}
