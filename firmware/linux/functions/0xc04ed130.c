// 功能：debugfs unsigned long 属性读回调：读取存储值并零扩展为 64 位写入结果缓冲。
// 名称：debugfs_ulong_get
// 地址：0xc04ed130
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_ulong_get(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = 0;
  return;
}
