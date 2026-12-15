// 功能：把单个释放页归还 buddy 空闲列表：按 pageblock migratetype 选择列表，更新 zone 的 free_area 计数并挂链。
// 名称：free_one_page
// 地址：0xc0465554
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_one_page(int param_1,int *param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;

  if (_DAT_c08423cc != 0) {
    iVar6 = -_DAT_c08423cc;
    piVar8 = (int *)(*(int *)(param_1 + 0x18) + 0x68c);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + iVar6;
    HintPreloadData(0xc08423cc);
    do {
      ExclusiveAccess(0xc08423cc);
      bVar1 = (bool)hasExclusiveAccess(0xc08423cc);
    } while (!bVar1);
    _DAT_c08423cc = _DAT_c08423cc + iVar6;
  }
  if ((*(int *)(param_1 + 0x38) == 0 && param_5 != 5) ||
     (uVar3 = param_3 - ((&DAT_c0833edc)[(*param_2 >> 0x1f) * -0xb8] & 0xfffffc00),
     param_5 = *(uint *)((&DAT_c0833ed8)[(*param_2 >> 0x1f) * -0xb8] + (uVar3 >> 0xd) * 4) >>
               ((uVar3 >> 10 & 7) * -4 + 0x1d & 0xff) & 7, param_5 != 5)) {
    piVar8 = (int *)(param_1 + 0x2a0);
    iVar6 = 1 << (param_4 & 0xff);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + iVar6;
    HintPreloadData(0xc0842418);
    do {
      ExclusiveAccess(0xc0842418);
      bVar1 = (bool)hasExclusiveAccess(0xc0842418);
    } while (!bVar1);
    if (param_5 == 4) {
      piVar8 = (int *)(param_1 + 0x2dc);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      _DAT_c0842418 = _DAT_c0842418 + iVar6;
      *piVar8 = *piVar8 + iVar6;
      HintPreloadData(0xc0842454);
      do {
        ExclusiveAccess(0xc0842454);
        bVar1 = (bool)hasExclusiveAccess(0xc0842454);
      } while (!bVar1);
      iVar2 = 0x20;
      _DAT_c0842454 = _DAT_c0842454 + iVar6;
    }
    else {
      iVar2 = param_5 << 3;
      _DAT_c0842418 = _DAT_c0842418 + iVar6;
    }
  }
  else {
    iVar2 = 0x28;
  }
  if (param_4 < 10) {
    uVar3 = param_3 & 0x7ff;
    do {
      uVar9 = 1 << (param_4 & 0xff) ^ uVar3;
      piVar8 = param_2 + (uVar9 - uVar3) * 8;
      if (((piVar8[3] != -0x80) || (param_4 != piVar8[7])) ||
         (-(*piVar8 >> 0x1f) != -(*param_2 >> 0x1f))) {
        param_2[7] = param_4;
        param_2[3] = -0x80;
        if (8 < param_4) goto LAB_c0465662;
        uVar9 = uVar9 & uVar3;
        iVar6 = (1 << (param_4 + 1 & 0xff) ^ uVar9) - uVar9;
        piVar8 = param_2 + (uVar9 - uVar3) * 8;
        if (((piVar8[iVar6 * 8 + 3] != -0x80) || (param_4 + 1 != piVar8[iVar6 * 8 + 7])) ||
           (-(piVar8[iVar6 * 8] >> 0x1f) != -(*piVar8 >> 0x1f))) goto LAB_c0465662;
        iVar6 = iVar2 + param_4 * 0x34 + param_1;
        puVar5 = *(undefined4 **)(iVar6 + 0x44);
        *(int **)(iVar6 + 0x44) = param_2 + 5;
        param_2[5] = param_4 * 0x34 + iVar2 + 0x40 + param_1;
        param_2[6] = (int)puVar5;
        *puVar5 = param_2 + 5;
        goto LAB_c0465680;
      }
      iVar6 = param_4 * 0x34;
      param_4 = param_4 + 1;
      iVar4 = piVar8[5];
      piVar7 = (int *)piVar8[6];
      *(int **)(iVar4 + 4) = piVar7;
      param_2 = param_2 + ((uVar9 & uVar3) - uVar3) * 8;
      *piVar7 = iVar4;
      piVar8[5] = 0x100;
      piVar8[6] = 0x200;
      *(int *)(param_1 + 0x70 + iVar6) = *(int *)(param_1 + 0x70 + iVar6) + -1;
      piVar8[3] = -1;
      piVar8[7] = 0;
      uVar3 = uVar9 & uVar3;
    } while (param_4 != 10);
  }
  param_2[7] = param_4;
  param_2[3] = -0x80;
LAB_c0465662:
  iVar4 = iVar2 + 0x40 + param_4 * 0x34;
  iVar6 = *(int *)(iVar2 + param_4 * 0x34 + param_1 + 0x40);
  *(int **)(iVar6 + 4) = param_2 + 5;
  param_2[5] = iVar6;
  param_2[6] = param_1 + iVar4;
  *(int **)(param_1 + iVar4) = param_2 + 5;
LAB_c0465680:
  param_1 = param_4 * 0x34 + param_1;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  return;
}
