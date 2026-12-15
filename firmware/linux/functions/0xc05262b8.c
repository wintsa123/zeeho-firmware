// 功能：删除 partition_rcu_cb。
// 名称：delete_partition_rcu_cb
// 地址：0xc05262b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void delete_partition_rcu_cb(int param_1)

{
  *(undefined4 *)(param_1 + -0x1c0) = 0;
  *(undefined4 *)(param_1 + -0x1bc) = 0;
  *(undefined4 *)(param_1 + -0x1b8) = 0;
  *(undefined4 *)(param_1 + -0x1b4) = 0;
  __memzero(param_1 + -0x44,0x28);
  put_device(param_1 + -0x198);
  return;
}
