// 功能：释放 skb 的数据区：先按 dataref 决定是否跳过共享数据，再遍历所有分片递减页引用并释放归零页，处理 ubuf_info 回调与 frag_list 中的 skb，最后释放 head 缓冲区。
// 名称：skb_release_data
// 地址：0xc061b694
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_release_data(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  code *pcVar6;
  byte *pbVar7;

  pbVar7 = *(byte **)(param_1 + 0xa0);
  if ((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) {
    pbVar4 = pbVar7 + 0x20;
    HintPreloadData(pbVar4);
    if ((*(byte *)(param_1 + 0x62) & 2) == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0x10001;
    }
    do {
      ExclusiveAccess(pbVar4);
      iVar2 = *(int *)pbVar4;
      bVar1 = (bool)hasExclusiveAccess(pbVar4);
    } while (!bVar1);
    *(int *)pbVar4 = iVar2 - iVar3;
    if (iVar2 - iVar3 != 0) {
      return;
    }
  }
  iVar3 = 0;
  if (*pbVar7 != 0) {
    do {
      while( true ) {
        iVar2 = *(int *)(pbVar7 + iVar3 * 8 + 0x28);
        if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
          iVar2 = *(int *)(iVar2 + 0x14) + -1;
        }
        piVar5 = (int *)(iVar2 + 0x10);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        iVar3 = iVar3 + 1;
        if (iVar2 + -1 != 0) break;
        __put_page();
        if ((int)(uint)*pbVar7 <= iVar3) goto LAB_c061b71c;
      }
    } while (iVar3 < (int)(uint)*pbVar7);
  }
LAB_c061b71c:
  if ((int)((uint)pbVar7[1] << 0x1c) < 0) {
    pcVar6 = (code *)**(undefined4 **)(pbVar7 + 0x24);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(*(undefined4 **)(pbVar7 + 0x24),1);
    }
  }
  if (*(int *)(pbVar7 + 8) != 0) {
    kfree_skb_list();
  }
  skb_free_head(param_1);
  return;
}
