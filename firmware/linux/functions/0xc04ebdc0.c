// 功能：overlay 目录遍历：无合并标志时直接 iterate_dir 到真实目录；否则按需构建带版本校验的目录缓存（ovl_dir_read_merged 或复用已有缓存），再把可见条目逐项填入 dir_context，跳过 whiteout。
// 名称：ovl_iterate
// 地址：0xc04ebdc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ovl_iterate(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;

  pcVar10 = *(char **)(param_1 + 0x78);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  if (param_2[3] == 0 && param_2[2] == 0) {
    ovl_dir_reset();
    cVar1 = *pcVar10;
  }
  else {
    cVar1 = *pcVar10;
  }
  if (cVar1 != '\0') {
    piVar2 = (int *)iterate_dir(*(undefined4 *)(pcVar10 + 0xc),param_2);
    return piVar2;
  }
  if (*(int *)(pcVar10 + 4) == 0) {
    piVar2 = (int *)ovl_dir_cache(uVar8);
    if ((piVar2 == (int *)0x0) ||
       (lVar12 = ovl_dentry_version_get(uVar8), lVar12 != CONCAT44(piVar2[3],piVar2[2]))) {
      ovl_set_dir_cache(uVar8,0);
      piVar7 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (piVar7 == (int *)0x0) {
        piVar2 = (int *)&DAT_fffffff4;
        goto LAB_c04ebe36;
      }
      piVar9 = piVar7 + 4;
      *piVar7 = 1;
      piVar7[4] = (int)piVar9;
      piVar7[5] = (int)piVar9;
      piVar2 = (int *)ovl_dir_read_merged(uVar8,piVar9);
      if (piVar2 == (int *)0x0) {
        uVar13 = ovl_dentry_version_get(uVar8);
        *(undefined8 *)(piVar7 + 2) = uVar13;
        ovl_set_dir_cache(uVar8,piVar7);
        piVar2 = piVar7;
      }
      else {
        ovl_cache_free(piVar9);
        kfree(piVar7);
      }
    }
    else {
      *piVar2 = *piVar2 + 1;
    }
    if ((int *)0xfffff000 < piVar2) goto LAB_c04ebe36;
    *(int **)(pcVar10 + 4) = piVar2;
    uVar5 = param_2[2];
    iVar3 = param_2[3];
    piVar2 = piVar2 + 4;
    piVar7 = (int *)*piVar2;
    if (piVar2 != piVar7 && (int)(uint)(uVar5 == 0) <= iVar3) {
      uVar4 = 0;
      iVar6 = 0;
      do {
        bVar11 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        piVar7 = (int *)*piVar7;
        iVar6 = iVar6 + (uint)bVar11;
      } while (piVar2 != piVar7 &&
               (int)((iVar6 - iVar3) - (uint)(uVar4 < uVar5)) < 0 !=
               (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar4 < uVar5))));
    }
    *(int **)(pcVar10 + 8) = piVar7;
  }
  else {
    piVar7 = *(int **)(pcVar10 + 8);
    piVar2 = (int *)(*(int *)(pcVar10 + 4) + 0x10);
  }
  if (piVar7 != piVar2) {
    do {
      if (((char)piVar7[6] == '\0') &&
         (iVar3 = (*(code *)*param_2)(param_2,(undefined1 *)((int)piVar7 + 0x19),piVar7[-4],
                                      (code *)*param_2,param_2[2],param_2[3],piVar7[-2],piVar7[-1],
                                      piVar7[-3]), iVar3 != 0)) break;
      *(int *)(pcVar10 + 8) = *piVar7;
      uVar5 = param_2[2];
      param_2[2] = uVar5 + 1;
      param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar5);
      piVar7 = *(int **)(pcVar10 + 8);
    } while (piVar7 != (int *)(*(int *)(pcVar10 + 4) + 0x10));
  }
  piVar2 = (int *)0x0;
LAB_c04ebe36:
  return piVar2;
}
