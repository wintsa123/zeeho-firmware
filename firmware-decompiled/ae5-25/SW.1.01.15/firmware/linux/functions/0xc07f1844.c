// 功能：初始化网络命名空间的 IPv4 xfrm 配置：拷贝配置模板并清零相关计数，再注册 net/ipv4 下的 xfrm sysctl 表。
// 名称：xfrm4_net_init
// 地址：0xc07f1844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  mmiocpy((void *)(param_1 + 0x790),&DAT_c0831cc8,0x48);
  *(undefined4 *)(param_1 + 2000) = 0;
  *(undefined4 *)(param_1 + 0x7d4) = 0;
  iVar1 = register_net_sysctl(param_1,&DAT_c078690c,&DAT_c0831d10);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x130) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
