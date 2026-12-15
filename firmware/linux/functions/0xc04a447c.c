// 功能：fork 时复制 files_struct 与 fdtable：分配新 files，若 fd 表可共享则共享（CLONE_FILES 语义），否则 alloc_fdtable 分配、copy_fd_bitmaps 复制 open/close-on-exec 位图，失败回滚释放。
// 名称：dup_fd
// 地址：0xc04a447c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * dup_fd(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  uint uVar15;

  *param_2 = 0xfffffff4;
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c0837ba0,0x24000c0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    *(undefined1 *)(puVar2 + 1) = 0;
    puVar12 = puVar2 + 5;
    __init_waitqueue_head(puVar2 + 2,"&newf->resize_wait",&DAT_c0844868);
    puVar2[7] = puVar2 + 0xd;
    puVar2[5] = 0x20;
    puVar2[0xc] = 0;
    puVar2[8] = puVar2 + 0xe;
    puVar2[9] = puVar2 + 0xf;
    puVar2[6] = puVar2 + 0x10;
    puVar13 = *(uint **)(param_1 + 0x10);
    for (uVar10 = *puVar13 >> 5; uVar10 != 0; uVar10 = uVar10 - 1) {
      if (*(int *)(puVar13[3] + (uVar10 - 1) * 4) != 0) {
        uVar10 = uVar10 << 5;
        goto LAB_c04a450e;
      }
    }
    uVar10 = 0x20;
LAB_c04a450e:
    puVar4 = puVar12;
    if ((uint)puVar2[5] < uVar10) {
      do {
        if (puVar4 != puVar12) {
          __free_fdtable(puVar4);
        }
        puVar4 = (uint *)alloc_fdtable(uVar10 - 1);
        if (puVar4 == (uint *)0x0) {
          *param_2 = 0xfffffff4;
LAB_c04a462a:
          kmem_cache_free(_DAT_c0837ba0,puVar2);
          return (undefined4 *)0x0;
        }
        if (*puVar4 < uVar10) {
          __free_fdtable();
          *param_2 = 0xffffffe8;
          goto LAB_c04a462a;
        }
        puVar13 = *(uint **)(param_1 + 0x10);
        for (uVar10 = *puVar13 >> 5; uVar10 != 0; uVar10 = uVar10 - 1) {
          if (*(int *)(puVar13[3] + (uVar10 - 1) * 4) != 0) {
            uVar10 = uVar10 << 5;
            goto LAB_c04a460e;
          }
        }
        uVar10 = 0x20;
LAB_c04a460e:
      } while (*puVar4 < uVar10);
    }
    copy_fd_bitmaps(puVar4,puVar13,uVar10);
    piVar5 = (int *)puVar4[1];
    piVar6 = piVar5;
    uVar11 = uVar10;
    piVar14 = (int *)puVar13[1];
    do {
      while( true ) {
        iVar9 = *piVar14;
        piVar7 = (int *)(iVar9 + 0x18);
        if (iVar9 != 0) break;
        uVar8 = uVar10 - uVar11;
        uVar15 = uVar8 & 0x1f;
        uVar3 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
        if (uVar10 < uVar11) {
          uVar3 = uVar8;
        }
        if (-1 < (int)-uVar8) {
          uVar15 = -(-uVar8 & 0x1f);
        }
        *(uint *)(puVar4[3] + ((int)uVar3 >> 5) * 4) =
             *(uint *)(puVar4[3] + ((int)uVar3 >> 5) * 4) & ~(1 << (uVar15 & 0xff));
        *(uint *)(puVar4[4] + (uVar8 >> 10) * 4) =
             *(uint *)(puVar4[4] + (uVar8 >> 10) * 4) & ~(1 << ((uVar8 & 0x3ff) >> 5));
        uVar11 = uVar11 - 1;
        *piVar6 = 0;
        piVar6 = piVar6 + 1;
        piVar14 = piVar14 + 1;
        if (uVar11 == 0) goto LAB_c04a45b4;
      }
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      uVar11 = uVar11 - 1;
      *piVar6 = iVar9;
      piVar6 = piVar6 + 1;
      piVar14 = piVar14 + 1;
    } while (uVar11 != 0);
LAB_c04a45b4:
    if ((*puVar4 - uVar10 & 0x3fffffff) != 0) {
      __memzero(piVar5 + uVar10);
    }
    puVar2[4] = puVar4;
  }
  return puVar2;
}
