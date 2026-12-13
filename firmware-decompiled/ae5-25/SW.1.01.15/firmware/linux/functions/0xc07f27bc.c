// 功能：功能未能确认；可见对 inet_ctl_sock_create、net_ratelimit 的调用。
// 名称：ndisc_net_init
// 地址：0xc07f27bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndisc_net_init(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_14 [2];

  iVar1 = inet_ctl_sock_create(aiStack_14,10,3,0x3a,param_1);
  if (iVar1 < 0) {
    iVar2 = net_ratelimit();
    if (iVar2 != 0) {
      printk(&DAT_c078a8d8,iVar1);
    }
  }
  else {
    iVar1 = 0;
    *(int *)(param_1 + 0x444) = aiStack_14[0];
    iVar2 = 0;
    if ((1 << *(sbyte *)(aiStack_14[0] + 0x12) & 0xffffefbfU) != 0) {
      iVar2 = *(int *)(aiStack_14[0] + 0x1c8);
    }
    *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xfffe007f | 0x7f80;
  }
  return iVar1;
}
