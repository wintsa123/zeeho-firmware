// 功能：释放 files_struct 引用：计数归零时遍历 fd 表关闭所有剩余 file（filp_close）、释放 fdtable 与位图，最后 kmem_cache_free；期间 cond_resched。
// 名称：put_files_struct
// 地址：0xc04a4664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_files_struct(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar5 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar5 + -1;
  if (iVar5 + -1 != 0) {
    return;
  }
  puVar8 = (uint *)param_1[4];
  uVar3 = *puVar8;
  if (uVar3 != 0) {
    iVar5 = 0;
    uVar7 = 0;
    do {
      uVar6 = *(uint *)(puVar8[3] + iVar5);
      if (uVar6 != 0) {
        iVar9 = uVar7 << 2;
LAB_c04a46aa:
        do {
          if ((int)(uVar6 << 0x1f) < 0) {
            piVar4 = (int *)(puVar8[1] + iVar9);
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              iVar2 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = 0;
            if (iVar2 != 0) {
              filp_close(iVar2,param_1);
              iVar2 = _cond_resched();
              if (iVar2 == 0) {
                uVar6 = uVar6 >> 1;
                iVar9 = iVar9 + 4;
                if (uVar6 == 0) break;
                goto LAB_c04a46aa;
              }
            }
          }
          uVar6 = uVar6 >> 1;
          iVar9 = iVar9 + 4;
        } while (uVar6 != 0);
        uVar3 = *puVar8;
      }
      uVar7 = uVar7 + 0x20;
      iVar5 = iVar5 + 4;
    } while (uVar7 < uVar3);
  }
  if (puVar8 != (uint *)(param_1 + 5)) {
    __free_fdtable(puVar8);
  }
  kmem_cache_free(_DAT_c0837ba0,param_1);
  return;
}
