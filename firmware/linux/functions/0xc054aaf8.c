// 功能：实现帧缓冲 read：校验 fb_info 与 screen_base 非空（否则 -ENODEV），非阻塞标志置位时返回 -1；若 fbops->fb_read（+0xc）存在则转交驱动回调；否则以 +0x234（0 时用 screen_size +0xd8）为上限裁剪读取长度、按 4KB 分块 __kmalloc 缓冲、调用 fbops->fb_sync(+0x3c)、mmiocpy 从显存拷贝再 arm_copy_to_user 送回用户，累计并更新 64 位 *ppos，最后 kfree 返回读取字节数或错误码（复制失败 -EFAULT，分配失败 -ENOMEM）。
// 名称：fb_read
// 地址：0xc054aaf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_read(int param_1,uint param_2,uint param_3,uint *param_4)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  void *__src;
  undefined1 auStack_28 [4];

  iVar3 = (&DAT_c0800bdc)[*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0xfffff];
  if ((*(int *)(param_1 + 0x78) != iVar3 || iVar3 == 0) || (*(int *)(iVar3 + 0x230) == 0)) {
    return -0x13;
  }
  if (*(int *)(iVar3 + 0x23c) == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar3 + 0x220) + 0xc);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc054ab4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*UNRECOVERED_JUMPTABLE)(iVar3);
      return iVar3;
    }
    uVar2 = *(uint *)(iVar3 + 0x234);
    if (uVar2 == 0) {
      uVar2 = *(uint *)(iVar3 + 0xd8);
    }
    uVar4 = *param_4;
    if (uVar4 < uVar2) {
      if (uVar2 <= param_3) {
        param_3 = uVar2;
      }
      if (uVar2 < uVar4 + param_3) {
        param_3 = uVar2 - uVar4;
      }
      uVar2 = param_3;
      if (0xfff < param_3) {
        uVar2 = 0x1000;
      }
      __dest = (void *)__kmalloc(uVar2,0x24000c0);
      if (__dest == (void *)0x0) {
        iVar3 = -0xc;
      }
      else {
        iVar1 = *(int *)(iVar3 + 0x230);
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar3 + 0x220) + 0x3c);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(iVar3);
        }
        if (param_3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          __src = (void *)(iVar1 + uVar4);
          do {
            uVar2 = param_3;
            if (0xfff < param_3) {
              uVar2 = 0x1000;
            }
            mmiocpy(__dest,__src,uVar2);
            uVar4 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
            if (!CARRY4(param_2,uVar2) && param_2 + uVar2 <= uVar4) {
              uVar4 = 0;
            }
            if (uVar4 != 0) {
LAB_c054abec:
              kfree(__dest);
              return -0xe;
            }
            iVar3 = iVar3 + uVar2;
            iVar1 = arm_copy_to_user(param_2,__dest,uVar2);
            if (iVar1 != 0) goto LAB_c054abec;
            uVar4 = *param_4;
            param_3 = param_3 - uVar2;
            *param_4 = uVar4 + uVar2;
            param_4[1] = param_4[1] + (uint)CARRY4(uVar4,uVar2);
            param_2 = param_2 + uVar2;
            __src = (void *)((int)__src + uVar2);
          } while (param_3 != 0);
        }
        kfree(__dest);
      }
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
