// 功能：为网络命名空间初始化 ICMP 控制 socket：分配 per-CPU socket 指针数组并创建 ICMP 控制 socket，设置默认参数，失败时释放。
// 名称：icmp_sk_init
// 地址：0xc07ef91c
// 组件：Linux
// 反编译器：Ghidra 12.2

int icmp_sk_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_14;

  iVar1 = __alloc_percpu(4);
  *(int *)(param_1 + 0x158) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = inet_ctl_sock_create(&iStack_14,2,3,1,param_1);
    if (iVar1 < 0) {
      iVar2 = **(int **)(param_1 + 0x158);
      if (iVar2 != 0) {
        sock_release(*(undefined4 *)(iVar2 + 0x184));
      }
      free_percpu(*(undefined4 *)(param_1 + 0x158));
    }
    else {
      iVar1 = 0;
      **(int **)(param_1 + 0x158) = iStack_14;
      *(undefined4 *)(iStack_14 + 0xd0) = 0x20300;
      *(undefined1 *)(iStack_14 + 0x1e3) = 0;
      *(uint *)(iStack_14 + 0x50) = *(uint *)(iStack_14 + 0x50) | 0x200;
      *(undefined4 *)(param_1 + 0x1f8) = 0;
      *(undefined4 *)(param_1 + 0x20c) = 0;
      *(undefined4 *)(param_1 + 0x1fc) = 1;
      *(undefined4 *)(param_1 + 0x200) = 1;
      *(undefined4 *)(param_1 + 0x204) = 100;
      *(undefined4 *)(param_1 + 0x208) = 0x1818;
    }
  }
  return iVar1;
}
