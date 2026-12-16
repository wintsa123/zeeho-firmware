// 功能：debugfs 全代理 write 回调：在 SRCU 读锁保护下转发到底层 fops->write，保证并发删除安全。
// 名称：full_proxy_write
// 地址：0xc04ed21c
// 组件：Linux
// 反编译器：Ghidra 12.2

int full_proxy_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_24 [2];

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 100);
  iVar1 = debugfs_use_file_start(*(int *)(param_1 + 0xc),auStack_24);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar2 + 0xc))(param_1,param_2,param_3,param_4);
  }
  __srcu_read_unlock(&DAT_c081a350,auStack_24[0]);
  return iVar1;
}
