// 功能：为网络命名空间注册 net/core sysctl 表，失败时返回错误。
// 名称：sysctl_core_net_init
// 地址：0xc07ede38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysctl_core_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = register_net_sysctl(param_1,"net/core",&DAT_c082ebc8);
  *(int *)(param_1 + 200) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
