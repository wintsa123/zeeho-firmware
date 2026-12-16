// 功能：初始化网络命名空间的 xfrm 状态：设置锁、分配状态哈希表、创建 xfrm_dst_cache、初始化策略哈希表、注册通知器、sysctl 与流缓存，失败时逐级释放。
// 名称：xfrm_net_init
// 地址：0xc07f18c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_net_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  __mutex_init(param_1 + 0x820,"&net->xfrm.xfrm_cfg_mutex",&DAT_c084e144);
  iVar1 = xfrm_state_init(param_1);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar3 = 0;
  DAT_c0802fb4 = kmem_cache_create("xfrm_dst_cache",0x10c,0,0x42000,0);
  iVar1 = xfrm_hash_alloc(0x20);
  *(int *)(param_1 + 0x6fc) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0x700) = 7;
    iVar1 = param_1;
    puVar4 = (undefined4 *)(param_1 + 0x704);
    do {
      puVar4[0xc] = 0;
      puVar4[0xf] = 0;
      *puVar4 = 0;
      iVar2 = xfrm_hash_alloc(0x20);
      *(int *)(iVar1 + 0x710) = iVar2;
      if (iVar2 == 0) {
        iVar1 = iVar3 * 0xc + param_1;
        while (iVar1 != param_1) {
          xfrm_hash_free(*(undefined4 *)(iVar1 + 0x704),0x20);
          iVar1 = iVar1 + -0xc;
        }
        iVar1 = -0xc;
        xfrm_hash_free(*(undefined4 *)(param_1 + 0x6fc),0x20);
        goto LAB_c07f1a2a;
      }
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar1 + 0x714) = 7;
      *(undefined1 *)(iVar1 + 0x718) = 0x20;
      *(undefined1 *)(iVar1 + 0x719) = 0x20;
      *(undefined1 *)(iVar1 + 0x71a) = 0x80;
      *(undefined1 *)(iVar1 + 0x71b) = 0x80;
      iVar1 = iVar1 + 0xc;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 3);
    *(int *)(param_1 + 0x6f4) = param_1 + 0x6f4;
    *(int *)(param_1 + 0x6f8) = param_1 + 0x6f4;
    *(undefined4 *)(param_1 + 0x770) = 0x80802020;
    *(int *)(param_1 + 0x750) = param_1 + 0x750;
    *(int *)(param_1 + 0x754) = param_1 + 0x750;
    *(undefined4 *)(param_1 + 0x758) = 0xc068b959;
    *(undefined4 *)(param_1 + 0x768) = 0xc068ab41;
    *(undefined4 *)(param_1 + 0x74c) = 0xffffffe0;
    *(undefined4 *)(param_1 + 0x75c) = 0xffffffe0;
    *(int *)(param_1 + 0x760) = param_1 + 0x760;
    *(int *)(param_1 + 0x764) = param_1 + 0x760;
    *(undefined4 *)(param_1 + 0x76c) = 0;
    register_netdevice_notifier(&DAT_c08321cc);
    iVar1 = xfrm_sysctl_init(param_1);
    if (-1 < iVar1) {
      iVar1 = flow_cache_init(param_1);
      if (-1 < iVar1) {
        return 0;
      }
      xfrm_sysctl_fini(param_1);
    }
    xfrm_policy_fini(param_1);
  }
LAB_c07f1a2a:
  xfrm_state_fini(param_1);
  return iVar1;
}
