// 功能：注销地址族操作：在互斥锁保护下把 af_ops 从全局 rtnl_af_ops 链表摘除并调用 netdev_run_todo。
// 名称：rtnl_af_unregister
// 地址：0xc06329bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_af_unregister(int *param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c082ef70);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  netdev_run_todo();
  return;
}
