// 功能：在原子上下文中把用户数据复制进 iov_iter 目标：对 pipe/页直接 memcpy_from_page 或 mmiocpy，对用户 iovec 用 arm_copy_from_user，返回实际复制的字节数。
// 名称：iov_iter_copy_from_user_atomic
// 地址：0xc0539ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint iov_iter_copy_from_user_atomic(int param_1,uint *param_2,int param_3,uint param_4)

{
  bool bVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_38 [4];
  uint uStack_34;
  char *pcStack_30;
  char *pcStack_2c;

  iVar2 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  uVar3 = *param_2;
  __dest = (void *)((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_3);
  if ((uVar3 & 8) != 0) {
    iVar2 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc);
    *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    warn_slowpath_null("lib/iov_iter.c",0x29a);
    return 0;
  }
  uVar7 = param_2[1];
  if ((int)(uVar3 << 0x1d) < 0) {
    if (param_4 != 0) {
      uVar8 = param_2[3];
      pcStack_30 = "Attempted to advance past end of bvec iter\n";
      pcStack_2c = "include/linux/bvec.h";
      iVar2 = 0;
      uVar3 = param_4;
      while( true ) {
        do {
          iVar5 = uVar8 + iVar2 * 0xc;
          uStack_34 = *(int *)(iVar5 + 4) - uVar7;
          if (uVar3 <= uStack_34) {
            uStack_34 = uVar3;
          }
        } while (uStack_34 == 0);
        pvVar9 = (void *)((int)__dest + uStack_34);
        memcpy_from_page(__dest,*(undefined4 *)(uVar8 + iVar2 * 0xc),*(int *)(iVar5 + 8) + uVar7);
        uVar11 = param_2[3];
        uVar8 = uStack_34;
        if ((uVar3 < uStack_34) && (DAT_c08347d4 == '\0')) {
          DAT_c08347d4 = '\x01';
          warn_slowpath_fmt(pcStack_2c,0x49,pcStack_30);
          uVar8 = uStack_34;
        }
        do {
          uVar6 = uVar3;
          if (uVar8 <= uVar3) {
            uVar6 = uVar8;
          }
          uVar4 = *(uint *)(iVar2 * 0xc + uVar11 + 4);
          uVar12 = uVar4 - uVar7;
          if (uVar12 <= uVar6) {
            uVar6 = uVar12;
          }
          uVar7 = uVar7 + uVar6;
          uVar8 = uVar8 - uVar6;
          uVar3 = uVar3 - uVar6;
          if (uVar4 == uVar7) {
            iVar2 = iVar2 + 1;
            uVar7 = 0;
          }
        } while (uVar8 != 0);
        if (uVar3 == 0) break;
        uVar8 = param_2[3];
        __dest = pvVar9;
      }
    }
  }
  else if ((int)(uVar3 << 0x1e) < 0) {
    piVar10 = (int *)param_2[3];
    uVar3 = piVar10[1] - uVar7;
    if (param_4 <= piVar10[1] - uVar7) {
      uVar3 = param_4;
    }
    uVar8 = param_4;
    if (uVar3 != 0) {
      mmiocpy(__dest,(void *)(*piVar10 + uVar7),uVar3);
      __dest = (void *)((int)__dest + uVar3);
      uVar8 = param_4 - uVar3;
    }
    if (uVar8 != 0) {
      while( true ) {
        while( true ) {
          uVar3 = piVar10[3];
          if (uVar8 <= (uint)piVar10[3]) {
            uVar3 = uVar8;
          }
          if (uVar3 != 0) break;
          piVar10 = piVar10 + 2;
        }
        piVar10 = piVar10 + 2;
        mmiocpy(__dest,(void *)*piVar10,uVar3);
        uVar8 = uVar8 - uVar3;
        if (uVar8 == 0) break;
        __dest = (void *)((int)__dest + uVar3);
      }
    }
  }
  else {
    piVar10 = (int *)param_2[3];
    uVar3 = piVar10[1] - uVar7;
    if (param_4 <= piVar10[1] - uVar7) {
      uVar3 = param_4;
    }
    if (uVar3 == 0) {
      bVar1 = true;
      uVar7 = param_4;
    }
    else {
      iVar2 = arm_copy_from_user(__dest,*piVar10 + uVar7,uVar3);
      bVar1 = iVar2 == 0;
      uVar7 = (param_4 - uVar3) + iVar2;
      __dest = (void *)((int)__dest + uVar3);
    }
    if (uVar7 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      while( true ) {
        while( true ) {
          uVar3 = piVar10[3];
          if (uVar7 <= (uint)piVar10[3]) {
            uVar3 = uVar7;
          }
          if (uVar3 != 0) break;
          piVar10 = piVar10 + 2;
        }
        piVar10 = piVar10 + 2;
        iVar2 = arm_copy_from_user(__dest,*piVar10,uVar3);
        uVar7 = (uVar7 - uVar3) + iVar2;
        if (iVar2 != 0 || uVar7 == 0) break;
        __dest = (void *)((int)__dest + uVar3);
      }
    }
    param_4 = param_4 - uVar7;
  }
  iVar2 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  return param_4;
}
