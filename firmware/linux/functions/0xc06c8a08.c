// 功能：net 命名空间 sysctl 权限回调：用 ns_capable_noaudit(net->user_ns, CAP_NET_ADMIN) 判断权限，无权限时返回表项原 mode；有权限时把属主权限位复制到组和其他权限位(owner→group/other)，使 netns 内管理员可读写对应 sysctl。
// 名称：net_ctl_permissions
// 地址：0xc06c8a08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint net_ctl_permissions(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = ns_capable_noaudit(*(undefined4 *)(*(int *)(param_1 + 0x1c) + -0x34),0xc);
  if (iVar1 == 0) {
    return (uint)*(ushort *)(param_2 + 0xc);
  }
  uVar2 = (*(ushort *)(param_2 + 0xc) & 0x1ff) >> 6;
  return *(ushort *)(param_2 + 0xc) & 0x1c0 | uVar2 << 3 | uVar2;
}
