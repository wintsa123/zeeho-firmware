// 功能：解析 extended。
// 名称：parse_extended
// 地址：0xc0527b10
// 组件：Linux
// 反编译器：Ghidra 12.2

void parse_extended(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                   int param_6,uint param_7)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint extraout_r1;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_68;
  int iStack_58;
  char acStack_54 [48];

  lVar1 = CONCAT44(param_6,param_5);
  iVar6 = *(int *)(*(int *)(*param_1 + 0x48) + 0x20c);
  if ((iVar6 == 0) || (uStack_68 = *(uint *)(iVar6 + 0x314), uStack_68 == 0)) {
    uStack_68 = 1;
  }
  else {
    uStack_68 = uStack_68 >> 9;
  }
  uVar7 = param_3 + param_5;
  uVar8 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
  iVar6 = 1;
  lVar4 = CONCAT44(param_4,param_3);
LAB_c0527b5c:
  uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
  uStack_a4 = (uint)((ulonglong)lVar4 >> 0x20);
  uStack_a8 = (uint)lVar4;
  if (param_1[10] == param_1[0xb]) {
    return;
  }
  iVar9 = *(int *)(*param_1 + 0x48);
  uVar10 = *(uint *)(iVar9 + 0x4c);
  bVar15 = uVar10 <= uStack_a4;
  if (uStack_a4 == uVar10) {
    bVar15 = *(uint *)(iVar9 + 0x48) <= uStack_a8;
  }
  if (bVar15) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    return;
  }
  iVar9 = read_dev_sector(*param_1,param_5,uStack_a8,uStack_a4,&iStack_58);
  if (iVar9 == 0) {
    return;
  }
  if ((*(char *)(iVar9 + 0x1fe) == 'U') && (*(char *)(iVar9 + 0x1ff) == -0x56)) {
    uVar10 = *(uint *)(iVar9 + 0x1ca);
    iVar13 = 4;
    iVar9 = iVar9 + 0x1be;
    do {
      if ((uVar10 != 0) && (*(byte *)(iVar9 + 4) != 0xf && (*(byte *)(iVar9 + 4) & 0x7f) != 5)) {
        lVar2 = (ulonglong)uVar10 * (ulonglong)uStack_68;
        lVar3 = (ulonglong)*(uint *)(iVar9 + 8) * (ulonglong)uStack_68;
        lVar5 = lVar4 + lVar3;
        uVar10 = (uint)((ulonglong)lVar5 >> 0x20);
        if (4U - iVar13 < 2) {
LAB_c0527d3a:
          uVar10 = param_1[10];
          if ((int)uVar10 < param_1[0xb]) {
            *(longlong *)(param_1[9] + uVar10 * 0x80) = lVar5;
            *(longlong *)(param_1[9] + uVar10 * 0x80 + 8) = lVar2;
            snprintf(acStack_54,0x2c," %s%d",(char *)(param_1 + 1),uVar10);
            strlcat(param_1[0xd],acStack_54,0x1000);
            uVar10 = param_1[10];
          }
          iVar6 = param_1[9] + uVar10 * 0x80;
          snprintf((char *)(iVar6 + 0x15),0x25,"%08x-%02x",param_7,uVar10);
          *(undefined1 *)(iVar6 + 0x3a) = 0;
          *(undefined1 *)(param_1[9] + uVar10 * 0x80 + 0x14) = 1;
          uVar10 = (uint)*(byte *)(iVar9 + 4);
          bVar15 = uVar10 == 0xfd;
          if (bVar15) {
            uVar10 = param_1[9] + param_1[10] * 0x80;
          }
          if (bVar15) {
            *(undefined4 *)(uVar10 + 0x10) = 1;
          }
          iVar6 = param_1[10];
          param_1[10] = iVar6 + 1;
          if (iVar6 + 1 == param_1[0xb]) break;
          iVar6 = 0;
        }
        else {
          lVar3 = lVar2 + lVar3;
          uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
          bVar15 = uVar12 <= uVar14;
          if (uVar14 == uVar12) {
            bVar15 = (uint)lVar3 <= (uint)lVar1;
          }
          bVar16 = param_4 <= uVar10;
          if (uVar10 == param_4) {
            bVar16 = param_3 <= (uint)lVar5;
          }
          if (bVar16 && bVar15) {
            uVar10 = (uint)((ulonglong)(lVar5 + lVar2) >> 0x20);
            bVar15 = uVar10 <= uVar8;
            if (uVar8 == uVar10) {
              bVar15 = (uint)(lVar5 + lVar2) <= uVar7;
            }
            if (bVar15) goto LAB_c0527d3a;
          }
        }
      }
      iVar13 = iVar13 + -1;
      if (iVar13 == 0) goto LAB_c0527c22;
      uVar10 = *(uint *)(iVar9 + 0x1c);
      iVar9 = iVar9 + 0x10;
    } while( true );
  }
LAB_c0527b8e:
  if (*(int *)(iStack_58 + 0x14) << 0x1f < 0) {
    iStack_58 = *(int *)(iStack_58 + 0x14) + -1;
  }
  piVar11 = (int *)(iStack_58 + 0x10);
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    iVar6 = *piVar11;
    bVar15 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar15);
  *piVar11 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    __put_page();
    return;
  }
  return;
LAB_c0527c22:
  iVar13 = iVar9 + -0x30;
  while ((*(uint *)(iVar13 + 0xc) == 0 ||
         (*(byte *)(iVar13 + 4) != 0xf && (*(byte *)(iVar13 + 4) & 0x7f) != 5))) {
    iVar13 = iVar13 + 0x10;
    if (iVar13 == iVar9 + 0x10) goto LAB_c0527b8e;
  }
  lVar1 = (ulonglong)*(uint *)(iVar13 + 0xc) * (ulonglong)uStack_68;
  lVar4 = (ulonglong)*(uint *)(iVar13 + 8) * (ulonglong)uStack_68 + CONCAT44(param_4,param_3);
  iVar9 = iStack_58;
  if ((*(uint *)(iStack_58 + 0x14) & 1) != 0) {
    iVar9 = *(uint *)(iStack_58 + 0x14) - 1;
  }
  piVar11 = (int *)(iVar9 + 0x10);
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    iVar9 = *piVar11;
    bVar15 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar15);
  *piVar11 = iVar9 + -1;
  param_5 = 0;
  if (iVar9 + -1 == 0) {
    __put_page();
    param_5 = extraout_r1;
  }
  iVar6 = iVar6 + 1;
  if (100 < iVar6) {
    return;
  }
  goto LAB_c0527b5c;
}
