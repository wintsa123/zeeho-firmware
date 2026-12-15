// 功能：将 skb 分片中由用户页承载的 zerocopy 数据复制到新分配的内核页，替换 frags 并释放旧页引用。
// 名称：skb_copy_ubufs
// 地址：0xc061bd10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 skb_copy_ubufs(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auStack_30 [4];
  undefined4 *puStack_2c;

  pbVar5 = *(byte **)(param_1 + 0xa0);
  puStack_2c = *(undefined4 **)(pbVar5 + 0x24);
  bVar1 = *pbVar5;
  if (bVar1 == 0) {
    (*(code *)*puStack_2c)(puStack_2c,0);
  }
  else {
    uVar9 = (uint)auStack_30 & 0xffffe000;
    iVar6 = 0;
    iVar8 = 0;
    while( true ) {
      iVar2 = __alloc_pages_nodemask(param_2,0,&DAT_c0834478);
      iVar7 = iVar6 * 8;
      if (iVar2 == 0) {
        do {
          iVar6 = iVar8;
          if (iVar8 == 0) {
            return 0xfffffff4;
          }
          while( true ) {
            iVar8 = *(int *)(iVar6 + 0x1c);
            if (*(int *)(iVar6 + 0x14) << 0x1f < 0) {
              iVar6 = *(int *)(iVar6 + 0x14) + -1;
            }
            piVar4 = (int *)(iVar6 + 0x10);
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              iVar6 = *piVar4;
              bVar10 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar10);
            *piVar4 = iVar6 + -1;
            if (iVar6 + -1 == 0) break;
            iVar6 = iVar8;
            if (iVar8 == 0) {
              return 0xfffffff4;
            }
          }
          __put_page();
        } while( true );
      }
      iVar3 = *(int *)(pbVar5 + iVar7 + 0x28);
      *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + 1;
      mmiocpy((void *)((iVar2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),
              (void *)((iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
                      (uint)*(ushort *)(pbVar5 + iVar7 + 0x2c)),
              (uint)*(ushort *)(pbVar5 + iVar7 + 0x2e));
      *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar9 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
        *(int *)(iVar2 + 0x1c) = iVar8;
      }
      else {
        *(int *)(iVar2 + 0x1c) = iVar8;
      }
      if ((uint)bVar1 == iVar6 + 1U) break;
      iVar6 = iVar6 + 1;
      pbVar5 = *(byte **)(param_1 + 0xa0);
      iVar8 = iVar2;
    }
    iVar8 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0xa0) + (iVar8 + 5) * 8);
      if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
        iVar3 = *(int *)(iVar3 + 0x14) + -1;
      }
      piVar4 = (int *)(iVar3 + 0x10);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar10 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar10);
      *piVar4 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        __put_page();
      }
      bVar10 = iVar6 != iVar8;
      iVar8 = iVar8 + 1;
    } while (bVar10);
    (*(code *)*puStack_2c)(puStack_2c,0);
    do {
      iVar7 = iVar7 + *(int *)(param_1 + 0xa0);
      *(int *)(iVar7 + 0x28) = iVar2;
      *(undefined2 *)(iVar7 + 0x2c) = 0;
      iVar7 = (iVar6 + -1) * 8;
      iVar8 = iVar2;
      if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
        iVar8 = *(int *)(iVar2 + 0x14) + -1;
      }
      if (*(int *)(iVar8 + 8) == -1) {
        *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0x80;
      }
      bVar10 = iVar6 != 0;
      iVar2 = *(int *)(iVar2 + 0x1c);
      iVar6 = iVar6 + -1;
    } while (bVar10);
  }
  *(byte *)(*(int *)(param_1 + 0xa0) + 1) = *(byte *)(*(int *)(param_1 + 0xa0) + 1) & 0xf7;
  return 0;
}
