// 功能：从完成环读取 AIO 事件到用户空间：加锁 ctx+0x88 mutex，读环 head/tail（ring+0x8/+0xc）；若 head==tail 且 ctx->dead（+0x1c）非 0，则无事件时把 *param_5 置 -EINVAL 返回 true；否则按环大小取模计算可读事件数，循环 arm_copy_to_user 复制事件结构并推进 head，flush_dcache_page 刷新页缓存后解锁；累加已读计数到 *param_5，达到 min_nr(param_2) 返回 true，否则 false
// 名称：aio_read_events
// 地址：0xc04bd328
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool aio_read_events(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar9 = param_1 + 0x88;
  iStack_38 = *param_5;
  iStack_3c = param_3 - iStack_38;
  iStack_34 = param_4;
  iStack_2c = param_2;
  mutex_lock(iVar9);
  iVar1 = **(int **)(param_1 + 0x58);
  uVar3 = (uint)auStack_40 & 0xffffe000;
  *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + 1;
  iVar1 = (iVar1 - _DAT_c08424f8 >> 5) * 0x1000;
  iVar6 = *(int *)(iVar1 + 0x7f000008);
  iVar1 = *(int *)(iVar1 + 0x7f00000c);
  *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + -1;
  if (*(int *)(*(int *)(uVar3 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  if (iVar6 == iVar1) {
    mutex_unlock(iVar9);
    if (*(int *)(param_1 + 0x1c) != 0) {
LAB_c04bd518:
      iVar6 = *param_5;
      goto LAB_c04bd51c;
    }
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    __aeabi_uidivmod(iVar6,uVar8);
    __aeabi_uidivmod(iVar1,uVar8);
    uVar3 = extraout_r1;
    uStack_30 = extraout_r1_00;
    if (iStack_3c < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      do {
        iVar6 = uStack_30 - uVar3;
        if (uStack_30 < uVar3) {
          iVar6 = *(int *)(param_1 + 0x4c) - uVar3;
        }
        else if (uStack_30 == uVar3) break;
        uVar5 = uVar3 + 1 & 0x7f;
        uVar10 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
        iVar7 = 0x80 - uVar5;
        if (iStack_3c - iVar1 <= iVar7) {
          iVar7 = iStack_3c - iVar1;
        }
        if (iVar6 <= iVar7) {
          iVar7 = iVar6;
        }
        iVar6 = iVar1 + iStack_38;
        iVar1 = iVar1 + iVar7;
        uVar4 = iVar7 * 0x20;
        uVar2 = iStack_34 + iVar6 * 0x20;
        if (!CARRY4(uVar2,uVar4) && uVar2 + uVar4 <= uVar10) {
          uVar10 = 0;
        }
        if (uVar10 == 0) {
          uVar4 = arm_copy_to_user(uVar2,(*(int *)(*(int *)(param_1 + 0x58) + (uVar3 + 1 >> 7) * 4)
                                          - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar5 * 0x20
                                  );
        }
        if (uVar4 != 0) {
          mutex_unlock(iVar9);
          if (*(int *)(param_1 + 0x1c) == 0) {
            if (*param_5 == 0) {
              *param_5 = -0xe;
              return true;
            }
            return true;
          }
          goto LAB_c04bd518;
        }
        __aeabi_uidivmod(iVar7 + uVar3,*(undefined4 *)(param_1 + 0x4c));
        uVar3 = extraout_r1_01;
      } while (iVar1 < iStack_3c);
    }
    iVar6 = **(int **)(param_1 + 0x58);
    uVar5 = (uint)auStack_40 & 0xffffe000;
    *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + 1;
    *(uint *)((iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000008) = uVar3;
    *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + -1;
    if (*(int *)(*(int *)(uVar5 + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(**(undefined4 **)(param_1 + 0x58));
    mutex_unlock(iVar9);
    iVar6 = *param_5;
    if (0 < iVar1) {
      iVar6 = iVar6 + iVar1;
      *param_5 = iVar6;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
LAB_c04bd51c:
      if (iVar6 == 0) {
        *param_5 = -0x16;
        return true;
      }
      return true;
    }
    if (iVar6 == 0) {
      *param_5 = iVar1;
    }
    if (iVar1 < 0) {
      return true;
    }
  }
  return iStack_2c <= *param_5;
}
