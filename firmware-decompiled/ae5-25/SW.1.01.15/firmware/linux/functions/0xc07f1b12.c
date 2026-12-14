// 功能：初始化网络命名空间的 xfrm sysctl 参数：设置默认值并拷贝 sysctl 表模板、绑定各字段到 netns，再注册到 net/core 下，失败时释放表。
// 名称：xfrm_sysctl_init
// 地址：0xc07f1b12
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_sysctl_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  *(undefined4 *)(param_1 + 0x77c) = 10;
  *(undefined4 *)(param_1 + 0x780) = 2;
  *(undefined4 *)(param_1 + 0x784) = 1;
  *(undefined4 *)(param_1 + 0x788) = 0x1e;
  puVar1 = (undefined4 *)kmemdup(&DAT_c08321f0,0xb4,0x24000c0,0x1e,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    puVar1[1] = param_1 + 0x77c;
    puVar1[10] = param_1 + 0x780;
    puVar1[0x13] = param_1 + 0x784;
    puVar1[0x1c] = param_1 + 0x788;
    if (*(undefined **)(param_1 + 0x30) != &DAT_c0808774) {
      *puVar1 = 0;
    }
    iVar2 = register_net_sysctl(param_1,"net/core",puVar1);
    *(int *)(param_1 + 0x78c) = iVar2;
    if (iVar2 == 0) {
      kfree(puVar1);
      uVar3 = 0xfffffff4;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
