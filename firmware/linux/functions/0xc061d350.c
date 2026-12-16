// 功能：NAPI 接收路径释放 skb：先释放头状态与数据区，再走批量缓存回收；带特殊标记时转入 __dev_kfree_skb_any。
// 名称：napi_consume_skb
// 地址：0xc061d350
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_consume_skb(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    __dev_kfree_skb_any();
    return;
  }
  if (*(int *)(param_1 + 0xb0) != 1) {
    piVar5 = (int *)(param_1 + 0xb0);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x62);
  if ((bVar1 & 0xc) != 0) {
    skb_release_all(param_1);
    kfree_skbmem(param_1);
    return;
  }
  skb_release_all(param_1);
  iVar3 = DAT_c082e1c0 + 1;
  iVar4 = DAT_c082e1c0 * 4;
  DAT_c082e1c0 = iVar3;
  *(int *)(&DAT_c082e1c4 + iVar4) = param_1;
  if (iVar3 == 0x40) {
    kmem_cache_free_bulk(DAT_c0800e14,0x40,&DAT_c082e1c4);
    DAT_c082e1c0 = bVar1 & 0xc;
    return;
  }
  return;
}
