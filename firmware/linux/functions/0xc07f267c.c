// 功能：为网络命名空间初始化 IPv6 FIB：初始化 fib6 表头、定时器，分配三个 fib6_info 节点并设置默认路由与邻居表，失败时释放。
// 名称：fib6_net_init
// 地址：0xc07f267c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fib6_net_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;

  *(int *)(param_1 + 0x3e4) = param_1 + 0x3e4;
  *(int *)(param_1 + 1000) = param_1 + 0x3e4;
  init_timer_key(param_1 + 0x3c4,0,0,0,param_4);
  uVar2 = _DAT_c08424ac;
  *(int *)(param_1 + 0x3d4) = param_1;
  *(undefined4 *)(param_1 + 0x3d0) = 0xc06a86cd;
  iVar1 = kmem_cache_alloc(uVar2,0x24080c0);
  *(int *)(param_1 + 0x3c0) = iVar1;
  if (iVar1 != 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    *(int *)(param_1 + 0x3dc) = iVar1;
    if (iVar1 != 0) {
      iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      *(int *)(param_1 + 0x3e0) = iVar1;
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x3bc);
        *(undefined4 *)(iVar1 + 8) = 0xfe;
        *(undefined2 *)(iVar1 + 0x1e) = 7;
        *(undefined4 *)(iVar1 + 0x18) = uVar2;
        inet_peer_base_init(iVar1 + 0x30);
        piVar3 = *(int **)(param_1 + 0x3dc);
        piVar4 = *(int **)(param_1 + 0x3e0);
        iVar1 = *piVar3;
        *piVar4 = iVar1;
        piVar4[1] = (int)piVar3;
        *piVar3 = (int)piVar4;
        if (iVar1 == 0) {
          return 0;
        }
        *(int **)(iVar1 + 4) = piVar4;
        return 0;
      }
      kfree(*(undefined4 *)(param_1 + 0x3dc));
    }
    kfree(*(undefined4 *)(param_1 + 0x3c0));
  }
  return 0xfffffff4;
}
