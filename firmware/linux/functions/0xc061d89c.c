// 功能：重新分配 skb 头部存储：为线性数据增加 headroom/tailroom，复制原数据并调整各指针与共享信息，必要时复制 ubufs。
// 名称：pskb_expand_head
// 地址：0xc061d89c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pskb_expand_head(int param_1,int param_2,int param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  void *__dest;
  void *__dest_00;
  uint uVar10;

  if ((param_2 < 0) || (*(int *)(param_1 + 0xb0) != 1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061d9fa);
    (*pcVar1)();
  }
  uVar10 = param_4;
  if (*(char *)(param_1 + 0x62) < 0) {
    uVar10 = param_4 | 0x2000;
  }
  iVar3 = __kmalloc_reserve_constprop_0
                    (((*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0xa4)) + param_3 + param_2 +
                      0x3fU & 0xffffffc0) + 0xc0,uVar10,0,(int)*(char *)(param_1 + 0x62),param_4);
  if (iVar3 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    iVar4 = ksize();
    __dest_00 = (void *)(iVar3 + param_2);
    mmiocpy(__dest_00,*(void **)(param_1 + 0xa4),
            *(int *)(param_1 + 0x9c) - (int)*(void **)(param_1 + 0xa4));
    __dest = (void *)(iVar4 + -0xc0 + iVar3);
    mmiocpy(__dest,*(byte **)(param_1 + 0xa0),(**(byte **)(param_1 + 0xa0) + 5) * 8);
    if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
       (pbVar8 = *(byte **)(param_1 + 0xa0), (*(uint *)(pbVar8 + 0x20) & 0xffff) != 1)) {
      if ((int)((uint)pbVar8[1] << 0x1c) < 0) {
        iVar4 = skb_copy_ubufs(param_1,uVar10);
        if (iVar4 != 0) {
          kfree(iVar3);
          return 0xfffffff4;
        }
        pbVar8 = *(byte **)(param_1 + 0xa0);
      }
      iVar4 = 0;
      if (*pbVar8 != 0) {
        do {
          iVar9 = *(int *)(pbVar8 + (iVar4 + 5) * 8);
          if (*(int *)(iVar9 + 0x14) << 0x1f < 0) {
            iVar9 = *(int *)(iVar9 + 0x14) + -1;
          }
          piVar6 = (int *)(iVar9 + 0x10);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = *piVar6 + 1;
          pbVar8 = *(byte **)(param_1 + 0xa0);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*pbVar8);
      }
      for (piVar6 = *(int **)(pbVar8 + 8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        piVar7 = piVar6 + 0x2c;
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = *piVar7 + 1;
      }
      skb_release_data(param_1);
    }
    else {
      skb_free_head(param_1);
    }
    *(int *)(param_1 + 0xa8) =
         (int)__dest_00 + (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4));
    *(void **)(param_1 + 0xa0) = __dest;
    *(int *)(param_1 + 0x9c) =
         (int)__dest_00 + (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0xa4));
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xdf;
    *(int *)(param_1 + 0xa4) = iVar3;
    skb_headers_offset_update(param_1,param_2);
    uVar5 = 0;
    *(undefined2 *)(param_1 + 0x5e) = 0;
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xfc;
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x20) = 1;
  }
  return uVar5;
}
