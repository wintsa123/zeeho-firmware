// 功能：推进 blkcipher walk：按块大小和页边界计算本段可处理长度，处理跨页拷贝或分配临时缓冲，并返回待处理字节数。
// 名称：blkcipher_walk_next
// 地址：0xc0507748
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blkcipher_walk_next(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *__src;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  void *__dest;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined1 auStack_a0 [128];

  uVar11 = param_2[9];
  if (uVar11 < (uint)param_2[0x10]) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800000;
    uVar2 = blkcipher_walk_done(param_1,param_2,0xffffffea);
    return uVar2;
  }
  uVar1 = param_2[0xe];
  uVar7 = param_2[5];
  param_2[0xe] = uVar1 & 0xfffffff1;
  uVar6 = param_2[0xf];
  if (uVar11 <= (uint)param_2[0xf]) {
    uVar6 = uVar11;
  }
  if (((param_2[0x11] & uVar7) != 0) || (uVar9 = param_2[8], (param_2[0x11] & uVar9) != 0)) {
    param_2[0xe] = uVar1 & 0xfffffff1 | 4;
    if (param_2[10] == 0) {
      iVar4 = __get_free_pages(0x2080020);
      uVar7 = param_2[5];
      param_2[10] = iVar4;
      if (iVar4 == 0) {
        uVar11 = 0;
      }
      uVar9 = param_2[8];
    }
    else {
      uVar9 = param_2[8];
    }
  }
  uVar1 = (~uVar7 & 0xfff) + 1;
  puVar13 = (uint *)param_2[4];
  puVar14 = (uint *)param_2[7];
  if (uVar11 <= uVar1) {
    uVar1 = uVar11;
  }
  uVar12 = (~uVar9 & 0xfff) + 1;
  uVar11 = (puVar13[1] + puVar13[2]) - uVar7;
  uVar3 = (puVar14[1] + puVar14[2]) - uVar9;
  if (uVar1 <= uVar11) {
    uVar11 = uVar1;
  }
  if (uVar3 <= uVar11) {
    uVar11 = uVar3;
  }
  if (uVar12 <= uVar11) {
    uVar11 = uVar12;
  }
  if (uVar11 < uVar6) {
    uVar1 = param_2[0x11];
    iVar4 = param_2[0xb];
    uVar11 = uVar1 + uVar6 & ~uVar1;
    if (iVar4 == 0) {
      iVar4 = param_2[10];
      param_2[0xb] = iVar4;
      if (iVar4 == 0) {
        iVar4 = __kmalloc(uVar11 * 3 + ((uVar1 & 0xffffffc0) - uVar1) + -1,0x2080020);
        param_2[0xb] = iVar4;
        if (iVar4 == 0) {
          uVar2 = blkcipher_walk_done(param_1,param_2,0xfffffff4);
          uVar11 = param_2[0xe];
          goto LAB_c0507954;
        }
      }
    }
    uVar1 = iVar4 + uVar1 & ~uVar1;
    uVar7 = uVar1 + (uVar6 - 1) & 0xfffff000;
    if (uVar1 < uVar7) {
      uVar1 = uVar7;
    }
    param_2[3] = uVar1;
    uVar1 = uVar1 + uVar11;
    uVar11 = uVar1 + (uVar6 - 1) & 0xfffff000;
    if (uVar1 < uVar11) {
      uVar1 = uVar11;
    }
    param_2[1] = uVar1;
    scatterwalk_copychunks(uVar1,param_2 + 4,uVar6,0);
    uVar2 = 0;
    param_2[6] = uVar6;
    uVar11 = param_2[0xe] | 2;
    param_2[0xe] = uVar11;
  }
  else {
    param_2[6] = uVar11;
    if ((param_2[0xe] & 4U) == 0) {
      uVar11 = *puVar13;
      param_2[1] = uVar7 & 0xfff;
      iVar10 = (uVar7 >> 0xc) * 0x20;
      iVar5 = (uVar11 & 0xfffffffc) + iVar10;
      *param_2 = iVar5;
      uVar11 = *puVar14;
      param_2[3] = uVar9 & 0xfff;
      iVar4 = (uVar11 & 0xfffffffc) + (uVar9 >> 0xc) * 0x20;
      param_2[2] = iVar4;
      if (param_2[0xe] << 0x1f < 0) {
        return 0;
      }
      uVar11 = *puVar13;
      iVar8 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar8 + 0x468) = *(int *)(iVar8 + 0x468) + 1;
      iVar10 = ((int)((iVar10 + (uVar11 & 0xfffffffc)) - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000
               + (param_2[5] & 0xfffU);
      param_2[1] = iVar10;
      param_2[3] = iVar10;
      if (iVar5 == iVar4 && (uVar7 & 0xfff) == (uVar9 & 0xfff)) {
        return 0;
      }
      uVar6 = param_2[8];
      param_2[0xe] = param_2[0xe] | 8;
      uVar11 = *(uint *)param_2[7];
      iVar4 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
      param_2[3] = ((int)(((uVar11 & 0xfffffffc) + (uVar6 >> 0xc) * 0x20) - _DAT_c08424f8) >> 5) *
                   0x1000 + 0x7f000000 + (param_2[8] & 0xfffU);
      return 0;
    }
    uVar11 = *puVar13;
    __dest = (void *)param_2[10];
    iVar4 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
    __src = (void *)(((int)(((uVar11 & 0xfffffffc) + (uVar7 >> 0xc) * 0x20) - _DAT_c08424f8) >> 5) *
                     0x1000 + 0x7f000000 + (param_2[5] & 0xfffU));
    param_2[1] = (int)__src;
    mmiocpy(__dest,__src,param_2[6]);
    iVar4 = *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
    *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    uVar11 = param_2[0xe];
    uVar2 = 0;
    param_2[1] = (int)__dest;
    param_2[3] = (int)__dest;
  }
LAB_c0507954:
  if ((int)(uVar11 << 0x1f) < 0) {
    uVar11 = param_2[1];
    uVar6 = param_2[3];
    param_2[1] = uVar11 & 0xfff;
    *param_2 = _DAT_c08424f8 + (uVar11 + 0x40000000 >> 0xc) * 0x20;
    iVar4 = _DAT_c08424f8;
    param_2[3] = uVar6 & 0xfff;
    param_2[2] = iVar4 + (uVar6 + 0x40000000 >> 0xc) * 0x20;
    return uVar2;
  }
  return uVar2;
}
