// 功能：debugfs 全代理 unlocked_ioctl 回调：持 SRCU 读锁调用底层 fops->unlocked_ioctl，随后释放锁并返回结果。
// 名称：full_proxy_unlocked_ioctl
// 地址：0xc04ed1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int full_proxy_unlocked_ioctl(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 100);
  iVar1 = debugfs_use_file_start(*(int *)(param_1 + 0xc),&uStack_1c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar2 + 0x24))(param_1,param_2,param_3);
  }
  __srcu_read_unlock(&DAT_c081a350,uStack_1c);
  return iVar1;
}
