// 功能：初始化 cgroup_housekeeping。
// 名称：init_cgroup_housekeeping
// 地址：0xc0456c78
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_cgroup_housekeeping(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + 0xac;
  *(int *)(param_1 + 0x28) = param_1 + 0x28;
  iVar2 = param_1 + 0xec;
  *(int *)(param_1 + 0x30) = param_1 + 0x30;
  *(int *)(param_1 + 0xac) = iVar1;
  *(int *)(param_1 + 0x2c) = param_1 + 0x28;
  *(int *)(param_1 + 0x34) = param_1 + 0x30;
  *(int *)(param_1 + 0xb0) = iVar1;
  *(int *)(param_1 + 0xec) = iVar2;
  *(int *)(param_1 + 0xf0) = iVar2;
  __mutex_init(param_1 + 0xf4,"&cgrp->pidlist_mutex",&DAT_c0840ea8,iVar1,param_4);
  iVar1 = param_1 + 0xb4;
  *(int *)param_1 = param_1;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 2;
  do {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iVar1 = iVar1 + 8;
  } while (iVar1 != iVar2);
  __init_waitqueue_head(param_1 + 0x100,"&cgrp->offline_waitq",&DAT_c0840ea8);
  *(undefined4 *)(param_1 + 0x108) = 0xffffffe0;
  *(undefined4 *)(param_1 + 0x114) = 0xc04580e9;
  *(int *)(param_1 + 0x10c) = param_1 + 0x10c;
  *(int *)(param_1 + 0x110) = param_1 + 0x10c;
  return;
}
