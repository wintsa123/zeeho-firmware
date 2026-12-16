// 功能：zsmalloc 页迁移回调：为新页建立 pages 链并复制 zspage/对象数据，更新 handle 的页指针与 class 字段，把 zspage putback 并唤醒等待者
// 名称：zs_page_migrate
// 地址：0xc048e670
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 zs_page_migrate(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_38 [5];

  puVar12 = (uint *)param_3[7];
  if ((*puVar12 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  if ((*puVar12 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  iStack_3c = *(int *)(param_1 + 0x40);
  uStack_40 = param_3[3];
  iVar11 = *(int *)(*(int *)(iStack_3c + 4) + ((ushort)*puVar12 & 0x7fc));
  if (puVar12[1] == 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    iVar4 = *(int *)(((uint)auStack_48 & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
    pvStack_44 = (void *)(((int)param_3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000);
    for (uVar9 = uStack_40; uVar9 < 0x1000; uVar9 = uVar9 + *(int *)(iVar11 + 0x20)) {
    }
    iVar4 = *(int *)(((uint)auStack_48 & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
    mmiocpy((void *)(((int)param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000),pvStack_44,0x1000);
    iVar4 = *(int *)(((uint)auStack_48 & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    puVar10 = (uint *)(uVar9 + (int)pvStack_44);
    puVar13 = (uint *)(uStack_40 + (int)pvStack_44);
    for (puVar5 = puVar13; puVar5 < puVar10;
        puVar5 = (uint *)((int)puVar5 + *(int *)(iVar11 + 0x20))) {
      if (*param_3 << 0x17 < 0) {
        uVar9 = param_3[2];
      }
      else {
        uVar9 = *puVar5;
      }
      if ((int)(uVar9 << 0x1f) < 0) {
        *(uint *)(uVar9 & 0xfffffffe) =
             ((*(uint *)(uVar9 & 0xfffffffe) & 0xfff) >> 1 |
             ((int)param_2 - _DAT_c08424f8 >> 5) * 0x800) << 1 | 1;
      }
    }
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    piVar6 = (int *)puVar12[3];
    piVar8 = aiStack_38;
    do {
      if (param_3 == piVar6) {
        piVar3 = param_2;
      }
      else {
        piVar3 = piVar6;
      }
      *piVar8 = (int)piVar3;
    } while ((-1 < *piVar6 << 0x17) &&
            (piVar6 = (int *)piVar6[2], piVar8 = piVar8 + 1, piVar6 != (int *)0x0));
    create_page_chain(iVar11,puVar12,aiStack_38);
    param_2[3] = param_3[3];
    if (*param_3 << 0x17 < 0) {
      param_2[2] = param_3[2];
    }
    uVar2 = page_mapping(param_3);
    __SetPageMovable(param_2,uVar2);
    if (param_2[5] << 0x1f < 0) {
      piVar8 = (int *)(param_2[5] + -1);
    }
    else {
      piVar8 = param_2;
    }
    piVar8 = piVar8 + 4;
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    uVar9 = ((*(byte *)((int)puVar12 + 1) & 0x3f) >> 3) + 7 & 7;
    *(byte *)((int)puVar12 + 1) = *(byte *)((int)puVar12 + 1) & 199 | (byte)(uVar9 << 3);
    if (uVar9 == 0) {
      iVar4 = putback_zspage(iVar11,puVar12);
      if (iVar4 == 0) {
        queue_work_on(1,0,iStack_3c + 0x40);
      }
      piVar8 = (int *)(iStack_3c + 0x58);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = *piVar8 + -1;
      if ((*(int *)(iStack_3c + 0x58) == 0) && (*(char *)(iStack_3c + 0x5c) != '\0')) {
        __wake_up(iStack_3c + 0x50,3,0);
      }
    }
    iVar7 = (*param_3 >> 0x1f) * -0x2e0;
    iVar4 = _DAT_c0842450;
    if ((*param_2 >> 0x1f) * -0x2e0 != iVar7) {
      piVar8 = (int *)(&DAT_c0834190 + iVar7);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = *piVar8 + -1;
      HintPreloadData(0xc0842450);
      do {
        ExclusiveAccess(0xc0842450);
        bVar1 = (bool)hasExclusiveAccess(0xc0842450);
      } while (!bVar1);
      piVar8 = (int *)(&DAT_c0834190 + (*param_2 >> 0x1f) * -0x2e0);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      _DAT_c0842450 = _DAT_c0842450 + -1;
      *piVar8 = *piVar8 + 1;
      HintPreloadData(0xc0842450);
      do {
        ExclusiveAccess(0xc0842450);
        bVar1 = (bool)hasExclusiveAccess(0xc0842450);
        iVar4 = _DAT_c0842450 + 1;
      } while (!bVar1);
    }
    _DAT_c0842450 = iVar4;
    reset_page(param_3);
    if (param_3[5] << 0x1f < 0) {
      param_3 = (int *)(param_3[5] + -1);
    }
    piVar8 = param_3 + 4;
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar4 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_page(param_3);
    }
    for (; puVar13 < puVar10; puVar13 = (uint *)((int)puVar13 + *(int *)(iVar11 + 0x20))) {
    }
    iVar11 = *(int *)(((uint)auStack_48 & 0xffffe000) + 0xc);
    *(int *)(iVar11 + 0x468) = *(int *)(iVar11 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    uVar2 = 0;
  }
  return uVar2;
}
