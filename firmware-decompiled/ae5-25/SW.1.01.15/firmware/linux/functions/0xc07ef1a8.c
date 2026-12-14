// 功能：初始化网络命名空间的 IPv4 分片状态：设置分片阈值与超时默认值，初始化分片 rhashtable 并注册 sysctl 表，失败时释放。
// 名称：ipv4_frags_init_net
// 地址：0xc07ef1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_frags_init_net(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined1 **)(param_1 + 0x178) = &DAT_c084d108;
  *(undefined4 *)(param_1 + 0x168) = 0x400000;
  *(undefined4 *)(param_1 + 0x16c) = 0x300000;
  *(undefined4 *)(param_1 + 0x170) = 3000;
  *(undefined4 *)(param_1 + 0x174) = 0x40;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  iVar1 = rhashtable_init(param_1 + 0x17c,0xc084d120);
  if (-1 < iVar1) {
    iVar2 = register_net_sysctl(param_1,&DAT_c078690c,&DAT_c082ff20);
    if (iVar2 == 0) {
      inet_frags_exit_net(param_1 + 0x168);
      iVar1 = -0xc;
    }
    else {
      iVar1 = 0;
      *(int *)(param_1 + 0x124) = iVar2;
    }
  }
  return iVar1;
}
