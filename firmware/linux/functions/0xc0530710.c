// 功能：销毁 per-netns 的 uevent netlink 套接字并释放该 net 结构
// 名称：uevent_net_exit
// 地址：0xc0530710
// 组件：Linux
// 反编译器：Ghidra 12.2

void uevent_net_exit(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  mutex_lock(&DAT_c081cfa0);
  piVar3 = DAT_c081cfac;
  if ((int **)DAT_c081cfac != &DAT_c081cfac) {
    if (param_1 == &DAT_c082e2c8) {
      piVar2 = (int *)DAT_c081cfac[1];
      iVar1 = *DAT_c081cfac;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piVar3 = 0x100;
      piVar3[1] = 0x200;
      mutex_unlock(&DAT_c081cfa0);
      netlink_kernel_release(piVar3[2]);
      kfree(piVar3);
      return;
    }
    do {
      piVar3 = (int *)*piVar3;
    } while ((int **)piVar3 != &DAT_c081cfac);
  }
  mutex_unlock(&DAT_c081cfa0);
  return;
}
