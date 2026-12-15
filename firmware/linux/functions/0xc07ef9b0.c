// 功能：为网络命名空间注册 IPv4 设备配置 sysctl：分别登记 all 与 default 两套地址配置参数并注册 net/ipv4/conf 表，失败时回滚。
// 名称：devinet_init_net
// 地址：0xc07ef9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int devinet_init_net(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __devinet_sysctl_register(param_1,"all",0xffffffff,&DAT_c0830b50,param_4);
  if (-1 < iVar1) {
    iVar1 = __devinet_sysctl_register(param_1,"default",0xfffffffe,&DAT_c0830bd4,param_4);
    if (-1 < iVar1) {
      iVar1 = register_net_sysctl(param_1,&DAT_c078690c,&DAT_c0830c58);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x120) = iVar1;
        *(undefined **)(param_1 + 0x134) = &DAT_c0830b50;
        *(undefined **)(param_1 + 0x138) = &DAT_c0830bd4;
        return 0;
      }
      iVar1 = -0xc;
      __devinet_sysctl_unregister(&DAT_c0830bd4);
    }
    __devinet_sysctl_unregister(&DAT_c0830b50);
  }
  return iVar1;
}
