// 功能：从伙伴系统隔离空闲页：检查页是否空闲及 zone 水位，满足条件后从空闲链表摘除并设置页块迁移类型。
// 名称：__isolate_free_page
// 地址：0xc04672d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __isolate_free_page(int *param_1,uint param_2)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1[3] != -0x80) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0467498);
    (*pcVar1)();
  }
  iVar6 = *param_1 >> 0x1f;
  uVar5 = ((int)param_1 - _DAT_c08424f8 >> 5) - ((&DAT_c0833edc)[iVar6 * -0xb8] & 0xfffffc00);
  uVar5 = *(uint *)((&DAT_c0833ed8)[iVar6 * -0xb8] + (uVar5 >> 0xd) * 4) >>
          ((uVar5 >> 10 & 7) * -4 + 0x1d & 0xff) & 7;
  if (uVar5 != 5) {
    iVar8 = 1 << (param_2 & 0xff);
    iVar7 = __zone_watermark_ok(&DAT_c0833eb8 + iVar6 * -0xb8,0,
                                (&DAT_c0833eb8)[iVar6 * -0xb8] + iVar8,0,0x80,
                                *(undefined4 *)(&DAT_c0834158 + iVar6 * -0x2e0));
    if (iVar7 == 0) {
      return 0;
    }
    iVar7 = -iVar8;
    piVar3 = (int *)(&DAT_c0834158 + iVar6 * -0x2e0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + iVar7;
    HintPreloadData(0xc0842418);
    do {
      ExclusiveAccess(0xc0842418);
      iVar4 = _DAT_c0842418 + iVar7;
      bVar2 = (bool)hasExclusiveAccess(0xc0842418);
    } while (!bVar2);
    _DAT_c0842418 = iVar4;
    if (uVar5 == 4) {
      piVar3 = &DAT_c0834194 + iVar6 * -0xb8;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + iVar7;
      HintPreloadData(0xc0842454);
      do {
        ExclusiveAccess(0xc0842454);
        bVar2 = (bool)hasExclusiveAccess(0xc0842454);
        iVar4 = _DAT_c0842454 + iVar7;
      } while (!bVar2);
      goto LAB_c046734c;
    }
  }
  iVar8 = 1 << (param_2 & 0xff);
  iVar4 = _DAT_c0842454;
LAB_c046734c:
  _DAT_c0842454 = iVar4;
  piVar3 = (int *)param_1[6];
  iVar7 = param_2 * 0x34 + iVar6 * -0x2e0;
  iVar6 = param_1[5];
  *(int **)(iVar6 + 4) = piVar3;
  *piVar3 = iVar6;
  param_1[5] = 0x100;
  param_1[6] = 0x200;
  *(int *)(&DAT_c0833f28 + iVar7) = *(int *)(&DAT_c0833f28 + iVar7) + -1;
  param_1[3] = -1;
  param_1[7] = 0;
  if (8 < param_2) {
    piVar3 = (int *)((0x20 << (param_2 & 0xff)) + -0x20 + (int)param_1);
    for (; param_1 < piVar3; param_1 = param_1 + 0x2000) {
      uVar5 = ((int)param_1 - _DAT_c08424f8 >> 5) -
              ((&DAT_c0833edc)[(*param_1 >> 0x1f) * -0xb8] & 0xfffffc00);
      if (1 < (*(uint *)((&DAT_c0833ed8)[(*param_1 >> 0x1f) * -0xb8] + (uVar5 >> 0xd) * 4) >>
               ((uVar5 >> 10 & 7) * -4 + 0x1d & 0xff) & 7) - 4) {
        set_pageblock_migratetype(param_1,1);
      }
    }
  }
  return iVar8;
}
