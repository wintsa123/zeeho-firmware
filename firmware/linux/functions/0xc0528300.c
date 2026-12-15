// 功能：读取 lba。
// 名称：read_lba
// 地址：0xc0528300
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_lba(int *param_1,undefined4 param_2,uint param_3,uint param_4,void *param_5,size_t param_6)

{
  longlong lVar1;
  void *__src;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  int aiStack_2c [2];

  iVar8 = *param_1;
  iVar3 = *(int *)(iVar8 + 0x48);
  uVar7 = param_4;
  uVar6 = param_3;
  if ((*(int *)(iVar3 + 0x20c) != 0) &&
     (uVar2 = *(uint *)(*(int *)(iVar3 + 0x20c) + 0x314), uVar2 != 0)) {
    uVar2 = uVar2 >> 9;
    lVar1 = (ulonglong)uVar2 * (ulonglong)param_3;
    uVar7 = uVar2 * param_4 + (int)((ulonglong)lVar1 >> 0x20);
    uVar6 = (uint)lVar1;
  }
  if (param_5 != (void *)0x0) {
    uVar12 = last_lba(iVar8);
    uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
    bVar11 = param_4 <= uVar2;
    if (uVar2 == param_4) {
      bVar11 = param_3 <= (uint)uVar12;
    }
    if ((bVar11) && (iVar9 = 0, param_6 != 0)) {
      bVar11 = *(uint *)(iVar3 + 0x4c) <= uVar7;
      if (uVar7 == *(uint *)(iVar3 + 0x4c)) {
        bVar11 = *(uint *)(iVar3 + 0x48) <= uVar6;
      }
      while( true ) {
        if (bVar11) {
          *(undefined1 *)(param_1 + 0xc) = 1;
          return iVar9;
        }
        __src = (void *)read_dev_sector(iVar8,uVar2,uVar6,uVar7,aiStack_2c);
        if (__src == (void *)0x0) break;
        if (param_6 < 0x200) {
          uVar10 = 0;
        }
        else {
          uVar10 = param_6 - 0x200;
          param_6 = 0x200;
        }
        mmiocpy(param_5,__src,param_6);
        iVar8 = aiStack_2c[0];
        if (*(int *)(aiStack_2c[0] + 0x14) << 0x1f < 0) {
          iVar8 = *(int *)(aiStack_2c[0] + 0x14) + -1;
        }
        piVar4 = (int *)(iVar8 + 0x10);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar8 = *piVar4;
          bVar11 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar11);
        *piVar4 = iVar8 + -1;
        uVar2 = 0;
        if (iVar8 + -1 == 0) {
          __put_page();
          uVar2 = extraout_r1;
        }
        param_5 = (void *)((int)param_5 + param_6);
        iVar9 = iVar9 + param_6;
        if (uVar10 == 0) {
          return iVar9;
        }
        iVar8 = *param_1;
        bVar11 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + bVar11;
        uVar5 = *(uint *)(*(int *)(iVar8 + 0x48) + 0x4c);
        bVar11 = uVar5 <= uVar7;
        param_6 = uVar10;
        if (uVar7 == uVar5) {
          bVar11 = *(uint *)(*(int *)(iVar8 + 0x48) + 0x48) <= uVar6;
        }
      }
      return iVar9;
    }
  }
  return 0;
}
