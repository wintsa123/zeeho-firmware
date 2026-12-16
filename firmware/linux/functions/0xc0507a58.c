// 功能：结束 blkcipher walk 当前段：把处理结果回写到 scatterlist，更新偏移与剩余字节，释放临时页并启动下一段。
// 名称：blkcipher_walk_done
// 地址：0xc0507a58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blkcipher_walk_done(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  void *__dest;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  size_t __n;
  undefined1 auStack_98 [128];

  if (param_3 < 0) goto LAB_c0507b5a;
  iVar3 = *(int *)(param_2 + 0x38);
  __n = *(int *)(param_2 + 0x18) - param_3;
  iVar6 = (*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x18)) + param_3;
  *(int *)(param_2 + 0x24) = iVar6;
  if (iVar3 << 0x1e < 0) {
    if (param_3 != 0) {
      param_3 = -0x16;
      warn_slowpath_null("crypto/blkcipher.c",0x74);
      goto LAB_c0507b5a;
    }
    uVar4 = *(int *)(param_2 + 0x2c) + *(uint *)(param_2 + 0x44) & ~*(uint *)(param_2 + 0x44);
    uVar1 = (__n - 1) + uVar4 & 0xfffff000;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    scatterwalk_copychunks(uVar1,param_2 + 0x1c,__n,1);
    if (iVar6 != 0) goto LAB_c0507b22;
LAB_c0507ada:
    puVar5 = *(uint **)(param_2 + 0x1c);
    uVar1 = *(uint *)(param_2 + 0x20);
  }
  else {
    if (iVar3 << 0x1d < 0) {
      uVar1 = *(uint *)(param_2 + 0x20);
      uVar4 = **(uint **)(param_2 + 0x1c);
      iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + 1;
      __dest = (void *)(((int)(((uVar4 & 0xfffffffc) + (uVar1 >> 0xc) * 0x20) - _DAT_c08424f8) >> 5)
                        * 0x1000 + 0x7f000000 + (*(uint *)(param_2 + 0x20) & 0xfff));
      *(void **)(param_2 + 0xc) = __dest;
      mmiocpy(__dest,*(void **)(param_2 + 0x28),__n);
      iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
      iVar3 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468);
joined_r0xc0507c08:
      if (iVar3 < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
    }
    else if (-1 < iVar3 << 0x1f) {
      if ((iVar3 << 0x1c < 0) &&
         (iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),
         *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1,
         *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0)) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      iVar3 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
      iVar3 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468);
      goto joined_r0xc0507c08;
    }
    *(size_t *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + __n;
    *(size_t *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + __n;
    if (iVar6 == 0) goto LAB_c0507ada;
LAB_c0507b22:
    if ((uint)(*(int *)(*(int *)(param_2 + 0x10) + 4) + *(int *)(*(int *)(param_2 + 0x10) + 8)) <=
        *(uint *)(param_2 + 0x14)) {
      iVar3 = sg_next();
      *(int *)(param_2 + 0x10) = iVar3;
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar3 + 4);
    }
    puVar5 = *(uint **)(param_2 + 0x1c);
    uVar1 = *(uint *)(param_2 + 0x20);
    if ((uVar1 < puVar5[1] + puVar5[2]) && ((uVar1 & 0xfff) != 0)) goto LAB_c0507b10;
  }
  piVar2 = (int *)((*puVar5 & 0xfffffffc) + (uVar1 - 1 >> 0xc) * 0x20);
  if (piVar2[5] << 0x1f < 0) {
    piVar2 = (int *)(piVar2[5] + -1);
  }
  if (-1 < *piVar2 << 0x18) {
    flush_dcache_page();
  }
  param_3 = 0;
  if (iVar6 == 0) {
LAB_c0507b5a:
    *(undefined4 *)(param_2 + 0x18) = 0;
    if (*(void **)(param_2 + 0x30) != *(void **)(param_1 + 4)) {
      mmiocpy(*(void **)(param_1 + 4),*(void **)(param_2 + 0x30),*(size_t *)(param_2 + 0x34));
    }
    iVar3 = *(int *)(param_2 + 0x28);
    if (*(int *)(param_2 + 0x2c) != iVar3) {
      kfree();
      iVar3 = *(int *)(param_2 + 0x28);
    }
    if (iVar3 != 0) {
      free_pages(iVar3,0);
    }
    return param_3;
  }
  if ((uint)(*(int *)(*(int *)(param_2 + 0x1c) + 4) + *(int *)(*(int *)(param_2 + 0x1c) + 8)) <=
      *(uint *)(param_2 + 0x20)) {
    iVar3 = sg_next();
    *(int *)(param_2 + 0x1c) = iVar3;
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar3 + 4);
  }
LAB_c0507b10:
  if (*(int *)(param_1 + 8) << 0x16 < 0) {
    _cond_resched();
  }
  iVar3 = blkcipher_walk_next(param_1,param_2);
  return iVar3;
}
