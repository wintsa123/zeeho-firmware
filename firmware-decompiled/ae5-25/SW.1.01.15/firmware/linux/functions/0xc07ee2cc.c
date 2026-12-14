// 功能：为网络命名空间创建 NETLINK_SOCK_DIAG 内核 socket 并保存，失败返回 -ENOMEM。
// 名称：diag_net_init
// 地址：0xc07ee2cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diag_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;

  mmioset(auStack_20,0,0x10);
  uStack_2c = 4;
  uStack_24 = 0xc06393bd;
  uStack_1c = 0xc0639425;
  uStack_28 = 1;
  iVar1 = __netlink_kernel_create(param_1,4,0,&uStack_2c);
  *(int *)(param_1 + 0x8a0) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
