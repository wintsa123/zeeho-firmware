// 功能：递归汇总 blkcg 子树的 rwstat：遍历 css 后代查找 blkg，将各字段累加到输出数组并返回指针。
// 名称：blkg_rwstat_recursive_sum
// 地址：0xc052a03c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052a08c) */

undefined4 * blkg_rwstat_recursive_sum(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [5];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  mmioset(&uStack_68,0,0x40);
  iVar6 = css_next_descendant_pre(0,param_2[5]);
  if (iVar6 != 0) {
    do {
      while (iVar10 = *param_2, iVar6 == -0x3f7b7fe8) {
        piVar7 = *(int **)(iVar10 + 0x2e4);
        if (piVar7 != (int *)0x0) goto LAB_c052a0b2;
LAB_c052a074:
        iVar6 = css_next_descendant_pre(iVar6,param_2[5]);
        if (iVar6 == 0) goto LAB_c052a11c;
      }
      piVar7 = *(int **)(iVar6 + 0x70);
      if (((piVar7 == (int *)0x0) || (iVar10 != *piVar7)) &&
         ((piVar7 = (int *)radix_tree_lookup(iVar6 + 0x68,*(undefined4 *)(iVar10 + 0x208)),
          piVar7 == (int *)0x0 || (iVar10 != *piVar7)))) goto LAB_c052a074;
LAB_c052a0b2:
      if ((char)piVar7[0x15] == '\0') goto LAB_c052a074;
      if (param_3 != (int *)0x0) {
        piVar7 = (int *)piVar7[*param_3 + 0x36];
      }
      puVar8 = auStack_48;
      puVar13 = (uint *)((int)piVar7 + param_4 + -8);
      do {
        ExclusiveAccess(puVar13 + 10);
        uVar2 = puVar13[10];
        uVar4 = puVar13[0xb];
        puVar1 = puVar13 + 2;
        uVar11 = *puVar1;
        uVar12 = puVar13[3];
        HintPreloadData(puVar8);
        uVar9 = uVar2 + uVar11;
        do {
          ExclusiveAccess(puVar8);
          uVar3 = *puVar8;
          bVar5 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar5);
        *puVar8 = uVar3 + uVar9;
        puVar8[1] = puVar8[1] + uVar4 + uVar12 + CARRY4(uVar2,uVar11) + (uint)CARRY4(uVar3,uVar9);
        puVar8 = puVar8 + 2;
        puVar13 = puVar1;
      } while (puVar1 != (uint *)((int)piVar7 + param_4 + 0x18));
      iVar6 = css_next_descendant_pre(iVar6,param_2[5]);
    } while (iVar6 != 0);
  }
LAB_c052a11c:
  *param_1 = uStack_68;
  param_1[1] = uStack_64;
  param_1[2] = uStack_60;
  param_1[3] = uStack_5c;
  param_1[4] = uStack_58;
  param_1[5] = uStack_54;
  param_1[6] = uStack_50;
  param_1[7] = uStack_4c;
  param_1[8] = auStack_48[0];
  param_1[9] = auStack_48[1];
  param_1[10] = auStack_48[2];
  param_1[0xb] = auStack_48[3];
  param_1[0xc] = auStack_48[4];
  param_1[0xd] = uStack_34;
  param_1[0xe] = uStack_30;
  param_1[0xf] = uStack_2c;
  return param_1;
}
