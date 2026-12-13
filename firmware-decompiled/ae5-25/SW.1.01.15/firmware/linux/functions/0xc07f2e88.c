// 功能：功能未能确认；可见对 mmiocpy、register_net_sysctl 的调用。
// 名称：xfrm6_net_init
// 地址：0xc07f2e88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  mmiocpy((void *)(param_1 + 0x7d8),&DAT_c08335d0,0x48);
  *(undefined4 *)(param_1 + 0x818) = 0;
  *(undefined4 *)(param_1 + 0x81c) = 0;
  iVar1 = register_net_sysctl(param_1,&DAT_c078adbc,&DAT_c0833618);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x2d8) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
