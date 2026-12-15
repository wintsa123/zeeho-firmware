// 功能：FUSE 兼容直接 IO 路径：普通读写委托 fuse_direct_io 或 __fuse_direct_read，结合 inode 大小处理追加/截断语义，并通过 fuse_do_setattr 更新文件大小、支持异步完成对象。
// 名称：fuse_direct_IO
// 地址：0xc04e5db0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fuse_direct_IO(int *param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_6c;
  undefined4 *******pppppppuStack_68;
  undefined4 *******pppppppuStack_64;
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_30;

  iVar12 = *param_1;
  uVar10 = param_1[2];
  uVar11 = param_1[3];
  uStack_6c = 0;
  pppppppuStack_68 = &pppppppuStack_68;
  iVar6 = **(int **)(iVar12 + 0x8c);
  uVar1 = *(uint *)(iVar6 + 0x30);
  uVar3 = *(uint *)(iVar6 + 0x34);
  uVar9 = (uint)(*(byte *)(**(int **)(iVar12 + 0x78) + 0xb3) >> 7);
  uVar7 = param_2[2];
  if (-1 < (int)(*param_2 << 0x1f)) {
    if ((int)((uVar3 - uVar11) - (uint)(uVar1 < uVar10)) < 0 !=
        (SBORROW4(uVar3,uVar11) != SBORROW4(uVar3 - uVar11,(uint)(uVar1 < uVar10)))) {
      return 0;
    }
    if ((uVar9 != 0) &&
       (iVar4 = uVar11 + CARRY4(uVar10,uVar7), bVar14 = uVar1 < uVar10 + uVar7,
       (int)((uVar3 - iVar4) - (uint)bVar14) < 0 !=
       (SBORROW4(uVar3,iVar4) != SBORROW4(uVar3 - iVar4,(uint)bVar14)))) {
      if (uVar11 == uVar3 && uVar10 == uVar1) {
        return 0;
      }
      uVar8 = ~(~(~uVar10 + uVar1 >> 0x11) << 0x11);
      uVar5 = uVar8 + 1;
      if (uVar3 + ~uVar11 + (uint)CARRY4(~uVar10,uVar1) + (uint)(0xfffffffe < uVar8) == 0 &&
          uVar5 < uVar7) {
        param_2[2] = uVar5;
        uVar7 = uVar5;
      }
    }
  }
  uStack_78 = uVar10;
  uStack_74 = uVar11;
  pppppppuStack_64 = pppppppuStack_68;
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  uVar5 = uVar10 + uVar7;
  iVar13 = param_1[4];
  uVar8 = *param_2;
  iVar4 = uVar11 + CARRY4(uVar10,uVar7);
  piVar2[6] = uVar10;
  piVar2[7] = uVar11;
  uVar7 = uVar8 & 1;
  piVar2[10] = (int)param_1;
  uVar8 = uVar8 & 1;
  if ((int)((uVar3 - iVar4) - (uint)(uVar1 < uVar5)) < 0 ==
      (SBORROW4(uVar3,iVar4) != SBORROW4(uVar3 - iVar4,(uint)(uVar1 < uVar5)))) {
    uVar7 = 0;
  }
  *(bool *)(piVar2 + 0xd) = iVar13 == 0;
  *(char *)(piVar2 + 8) = (char)uVar8;
  piVar2[0xb] = iVar12;
  piVar2[1] = uVar9;
  *piVar2 = 1;
  piVar2[2] = 1;
  piVar2[3] = -1;
  piVar2[4] = 0;
  piVar2[9] = 0;
  if (uVar7 == 0) {
    if ((uVar9 != 0) && (iVar13 == 0)) {
LAB_c04e5fce:
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar13 = *piVar2;
        bVar14 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar14);
      *piVar2 = iVar13 + 1;
      if ((iVar13 + 1 < 2) && (DAT_c08347a6 == '\0')) {
        DAT_c08347a6 = '\x01';
        warn_slowpath_null("include/linux/kref.h",0x2e);
      }
      uVar8 = *param_2;
      piVar2[0xc] = (int)&uStack_6c;
      uVar8 = uVar8 & 1;
    }
    if (uVar8 == 0) {
      uVar7 = __fuse_direct_read(piVar2,param_2,&uStack_78);
      iVar13 = piVar2[1];
      goto joined_r0xc04e5f44;
    }
  }
  else {
    *(undefined1 *)(piVar2 + 0xd) = 1;
    if (uVar9 != 0) goto LAB_c04e5fce;
  }
  uVar7 = fuse_direct_io(piVar2,param_2,&uStack_78,1);
  fuse_invalidate_attr(iVar6);
  iVar13 = piVar2[1];
joined_r0xc04e5f44:
  if (iVar13 != 0) {
    iVar13 = piVar2[0xd];
    fuse_aio_complete(piVar2,uVar7 & (int)uVar7 >> 0x1f,0xffffffff);
    if ((char)iVar13 == '\0') {
      return 0xfffffdef;
    }
    wait_for_completion(&uStack_6c);
    uVar7 = piVar2[9];
    if (uVar7 == 0) {
      uVar7 = piVar2[3];
      if ((int)uVar7 < 0) {
        uVar7 = piVar2[4];
      }
      else if ((char)piVar2[8] != '\0') {
        uVar7 = 0xfffffffb;
      }
    }
  }
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar13 = *piVar2;
    bVar14 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar14);
  *piVar2 = iVar13 + -1;
  if (iVar13 + -1 == 0) {
    kfree(piVar2);
  }
  if (-1 < (int)(*param_2 << 0x1f)) {
    return uVar7;
  }
  if (0 < (int)uVar7) {
    iVar4 = *(int *)(*(int *)(iVar6 + 0x1c) + 600);
    uVar1 = *(uint *)(iVar4 + 0x230);
    iVar13 = uVar1 + 1;
    *(int *)(iVar4 + 0x230) = iVar13;
    iVar12 = *(int *)(iVar4 + 0x234) + (uint)(0xfffffffe < uVar1);
    *(int *)(iVar4 + 0x234) = iVar12;
    iVar4 = *(int *)(iVar6 + 0x34);
    *(int *)(iVar6 + 0x158) = iVar13;
    bVar14 = *(uint *)(iVar6 + 0x30) < uStack_78;
    *(int *)(iVar6 + 0x15c) = iVar12;
    if ((int)((iVar4 - uStack_74) - (uint)bVar14) < 0 !=
        (SBORROW4(iVar4,uStack_74) != SBORROW4(iVar4 - uStack_74,(uint)bVar14))) {
      *(uint *)(iVar6 + 0x30) = uStack_78;
      *(uint *)(iVar6 + 0x34) = uStack_74;
    }
    return uVar7;
  }
  if (uVar7 == 0) {
    return 0;
  }
  if ((int)((uVar3 - iVar4) - (uint)(uVar1 < uVar5)) < 0 ==
      (SBORROW4(uVar3,iVar4) != SBORROW4(uVar3 - iVar4,(uint)(uVar1 < uVar5)))) {
    return uVar7;
  }
  auStack_60[0] = 0x2008;
  uStack_50 = *(undefined4 *)(**(int **)(iVar12 + 0x8c) + 0x30);
  uStack_4c = *(undefined4 *)(**(int **)(iVar12 + 0x8c) + 0x34);
  piVar2 = *(int **)(iVar12 + 0xc);
  iStack_30 = iVar12;
  if (*piVar2 << 5 < 0) {
    piVar2 = (int *)(**(code **)(piVar2[0x16] + 0x30))(piVar2,*(undefined4 *)(iVar12 + 0x10),0);
  }
  fuse_do_setattr(piVar2,auStack_60,iVar12);
  return uVar7;
}
