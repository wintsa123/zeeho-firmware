// 功能：创建内核 IPv4 控制套接字：调用 sock_create_kern 创建指定类型/协议的 socket，成功后保存 sk、设置分配/用户锁标志并调用协议初始化，返回错误码。
// 名称：inet_ctl_sock_create
// 地址：0xc067ad60
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_ctl_sock_create(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  int iStack_14;

  iVar1 = sock_create_kern(in_stack_00000000);
  if (iVar1 == 0) {
    iVar2 = *(int *)(iStack_14 + 0x14);
    *param_1 = iVar2;
    *(undefined4 *)(iVar2 + 0xe8) = 0x2080020;
    (**(code **)(*(int *)(*param_1 + 0x20) + 0x44))();
  }
  return iVar1;
}
