// 功能：分配 skb 及其线性数据缓冲：从 skbuff_head_cache 取头结构，按长度用 kmalloc 或 kmem_cache 分配数据区，初始化 head/data/tail/end、truesize 和分片计数，并处理 pfmemalloc。
// 名称：__alloc_skb
// 地址：0xc061ea78
// 组件：Linux
// 反编译器：Ghidra 12.2

int __alloc_skb(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_21 [5];

  if ((param_3 & 1) == 0) {
    uVar5 = DAT_c0800e14;
  }
  else {
    uVar5 = DAT_c0800e18;
  }
  iVar1 = kmem_cache_alloc(uVar5,param_2 & 0xfffffffe);
  if (iVar1 != 0) {
    HintPreloadData(iVar1);
    iVar2 = __kmalloc_reserve_constprop_0((param_1 + 0x3fU & 0xffffffc0) + 0xc0,param_2,acStack_21);
    if (iVar2 == 0) {
      kmem_cache_free(uVar5,iVar1);
      iVar1 = 0;
    }
    else {
      iVar3 = ksize();
      iVar4 = iVar3 + -0xc0 + iVar2;
      HintPreloadData(iVar4);
      __memzero(iVar1,0x9c);
      *(int *)(iVar1 + 0xa0) = iVar4;
      *(int *)(iVar1 + 0xac) = iVar3 + 0xc0;
      *(int *)(iVar1 + 0xa4) = iVar2;
      *(int *)(iVar1 + 0xa8) = iVar2;
      *(int *)(iVar1 + 0x9c) = iVar2;
      *(undefined4 *)(iVar1 + 0xb0) = 1;
      *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) & 0x7f | acStack_21[0] << 7;
      *(undefined2 *)(iVar1 + 0x9a) = 0xffff;
      *(undefined2 *)(iVar1 + 0x96) = 0xffff;
      __memzero(iVar4,0x20);
      *(undefined4 *)(iVar4 + 0x20) = 1;
      if ((param_3 & 1) != 0) {
        *(undefined4 *)(iVar1 + 0x170) = 1;
        *(byte *)(iVar1 + 0x11a) = acStack_21[0] << 7 | 8U | *(byte *)(iVar1 + 0x11a) & 0x73;
        *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) & 0xf3 | 4;
      }
    }
  }
  return iVar1;
}
