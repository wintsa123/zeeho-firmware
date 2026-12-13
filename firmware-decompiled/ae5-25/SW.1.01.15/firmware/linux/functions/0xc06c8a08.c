// 功能：功能未能确认；可见对 ns_capable_noaudit 的调用。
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
