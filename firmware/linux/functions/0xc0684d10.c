// 功能：释放隧道netdev：禁用napi、释放skb、per-cpu统计与dst_cache，最后free_netdev。
// 名称：ip_tunnel_dev_free
// 地址：0xc0684d10
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_dev_free(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x504);
  if (piVar4 != (int *)0x0) {
    napi_disable(piVar4 + 4);
    netif_napi_del(piVar4 + 4);
    piVar3 = (int *)*piVar4;
    while ((piVar4 != piVar3 && (piVar3 != (int *)0x0))) {
      piVar4[2] = piVar4[2] + -1;
      iVar1 = *piVar3;
      piVar2 = (int *)piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      kfree_skb(piVar3);
      piVar3 = (int *)*piVar4;
    }
    free_percpu(*(undefined4 *)(param_1 + 0x504));
    *(undefined4 *)(param_1 + 0x504) = 0;
  }
  dst_cache_destroy(param_1 + 0x4a8);
  free_percpu(*(undefined4 *)(param_1 + 0x2b8));
  free_netdev(param_1);
  return;
}
