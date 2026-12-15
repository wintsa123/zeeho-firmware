// 功能：判断是否允许发送该 ICMP 报文：对需分片差错直接放行；当未关闭限速且类型位图允许时，先经 icmp_global_allow 全局限速，再按 inet_peer 做对端限速，超限返回 0。
// 名称：icmpv4_xrlim_allow.constprop.0
// 地址：0xc06770c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 icmpv4_xrlim_allow_constprop_0(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_14;

  if ((int)param_3 < 0x13) {
    if (param_3 == 3 && param_4 == 4) {
      return 1;
    }
    if (((*(int *)(param_1 + 0xc) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x140) << 0x1c))
       && ((0 >> (param_3 & 0xff)) << 0x1f < 0)) {
      iVar1 = icmp_global_allow();
      if (iVar1 == 0) {
        return 0;
      }
      uStack_24 = *(undefined4 *)(param_2 + 0x24);
      uStack_20 = 0;
      uStack_14 = 2;
      iVar1 = inet_getpeer(0,&uStack_24,1);
      uVar2 = inet_peer_xrlim_allow(iVar1,0);
      if (iVar1 == 0) {
        return uVar2;
      }
      inet_putpeer(iVar1);
      return uVar2;
    }
  }
  return 1;
}
