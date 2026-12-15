// 功能：从用户空间设置帧缓冲调色板：先检查 len 乘法是否溢出（len*2 溢出或 len 高位非零返回 -E2BIG）；用 fb_alloc_cmap_gfp 分配临时 cmap（长度 len，按 transp 指针是否存在决定是否分配透明通道）；依次用 arm_copy_from_user 拷入 red/green/blue（及可选 transp）数组，拷贝失败清零剩余缓冲返回 -EFAULT；成功后 lock_fb_info 加锁并调用 fb_set_cmap 应用，解锁；最后 fb_dealloc_cmap 释放临时表并返回结果。
// 名称：fb_set_user_cmap
// 地址：0xc054b7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_set_user_cmap(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 auStack_30 [2];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  uVar3 = param_1[1];
  uVar4 = (uVar3 & 0x7fffffff) >> 0x1e;
  uVar6 = uVar3 * 2;
  if (uVar6 < uVar3) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    return -7;
  }
  __memzero(auStack_30,0x18);
  iVar1 = fb_alloc_cmap_gfp(auStack_30,param_1[1],param_1[5] != 0,0x24000c0);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar3 = param_1[2];
  uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
  if (!CARRY4(uVar3,uVar6) && uVar3 + uVar6 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(iStack_28,uVar3,uVar6);
  }
  else {
    uVar3 = uVar6;
  }
  if (uVar3 == 0) {
    uVar4 = param_1[3];
    uVar5 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    if (!CARRY4(uVar4,uVar6) && uVar4 + uVar6 <= uVar5) {
      uVar5 = 0;
    }
    uVar3 = uVar6;
    if (uVar5 == 0) {
      uVar3 = arm_copy_from_user(iStack_24,uVar4,uVar6);
    }
    iStack_28 = iStack_24;
    if (uVar3 == 0) {
      uVar4 = param_1[4];
      uVar5 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
      if (!CARRY4(uVar4,uVar6) && uVar4 + uVar6 <= uVar5) {
        uVar5 = 0;
      }
      uVar3 = uVar6;
      if (uVar5 == 0) {
        uVar3 = arm_copy_from_user(iStack_20,uVar4,uVar6);
      }
      iStack_28 = iStack_20;
      if (uVar3 == 0) {
        uVar3 = param_1[5];
        if (uVar3 != 0) {
          uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
          if (!CARRY4(uVar3,uVar6) && uVar3 + uVar6 <= uVar4) {
            uVar4 = 0;
          }
          if (uVar4 == 0) {
            uVar3 = arm_copy_from_user(iStack_1c,uVar3,uVar6);
          }
          else {
            uVar3 = uVar6;
          }
          iStack_28 = iStack_1c;
          if (uVar3 != 0) goto LAB_c054b910;
        }
        auStack_30[0] = *param_1;
        iVar1 = -0x13;
        iVar2 = lock_fb_info(param_2);
        if (iVar2 != 0) {
          iVar1 = fb_set_cmap(auStack_30,param_2);
          mutex_unlock(param_2 + 0xc);
        }
        goto LAB_c054b904;
      }
    }
  }
LAB_c054b910:
  iVar1 = -0xe;
  __memzero(iStack_28 + (uVar6 - uVar3),uVar3);
LAB_c054b904:
  fb_dealloc_cmap(auStack_30);
  return iVar1;
}
