// 功能：提交一批异步 IO：nr 小于 0 返回 -EINVAL，上限 0x1fffffff；校验用户 iocb 指针数组（CARRY4 溢出检查），lookup_ioctx 取目标 ioctx，失败返回 -EINVAL；blk_start_plug 批量合并；循环用 __get_user_4/arm_copy_from_user 读取用户 iocb 指针，分配 kiocb（kmem_cache_alloc）并拷贝 aiocb，解析 aio_fildes 取文件（fget）、按 opcode 调用 aio_read/aio_write，eventfd 字段用 eventfd_ctx_fdget，用 __put_user_4 写回错误码；通过 get_reqs_available/put_reqs_available/refill_reqs_available 管理配额并在失败时回滚；blk_finish_plug 后递减 ioctx 引用，返回成功提交数或 -EFAULT
// 名称：do_io_submit
// 地址：0xc04bde6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint do_io_submit(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  aiocb *__aiocbp;
  uint uVar4;
  uint uVar5;
  uint extraout_r2;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *extraout_r3;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  byte in_Q;
  uint in_cpsr;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [24];
  int aiStack_68 [4];
  undefined2 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  void *pvStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;

  if (param_2 < 0) {
    return 0xffffffea;
  }
  iStack_98 = 0x1fffffff;
  if (param_2 < 0x20000000) {
    iStack_98 = param_2;
  }
  uVar10 = *(uint *)(((uint)&uStack_a8 & 0xffffe000) + 8);
  uVar8 = iStack_98 * 4;
  uVar4 = param_3 + uVar8;
  uVar5 = uVar4;
  if (!CARRY4(param_3,uVar8)) {
    uVar5 = (uVar4 - uVar10) - 1;
  }
  if (!CARRY4(param_3,uVar8) && uVar4 <= uVar10) {
    uVar10 = 0;
  }
  if (uVar10 == 0) {
    uStack_90 = param_4;
    piVar1 = (int *)lookup_ioctx(param_1,param_2,uVar5);
    if (piVar1 == (int *)0x0) {
      return 0xffffffea;
    }
    blk_start_plug(auStack_80);
    if (param_2 == 0) {
      uVar5 = 0;
      uVar4 = 0;
    }
    else {
      uVar5 = (uint)&uStack_a8 & 0xffffe000;
      piStack_84 = &DAT_c0803a80;
      piStack_88 = (int *)&DAT_c08424f8;
      uStack_94 = 0x24080c0;
      uVar4 = 0;
      do {
        iVar2 = __get_user_4(param_3,*(int *)(uVar5 + 8) + -1);
        if (iVar2 != 0) {
          uVar5 = 0xfffffff2;
          goto LAB_c04be0ce;
        }
        piVar6 = (int *)(extraout_r2 + 0x40);
        piVar7 = piVar6;
        if (extraout_r2 < 0xffffffc0) {
          piVar7 = (int *)((int)piVar6 + (-1 - (int)extraout_r3));
        }
        piVar9 = extraout_r3;
        if (extraout_r2 < 0xffffffc0 && piVar6 <= extraout_r3) {
          piVar9 = (int *)0x0;
        }
        if (piVar9 != (int *)0x0) {
          piVar6 = aiStack_68;
          iVar3 = 0x40;
LAB_c04be202:
          __memzero(piVar6,iVar3,piVar7);
          uVar5 = 0xfffffff2;
          goto LAB_c04be0ce;
        }
        iVar3 = arm_copy_from_user(aiStack_68,extraout_r2);
        if (iVar3 != 0) {
          piVar7 = aiStack_68;
          piVar6 = (int *)((0x40 - iVar3) + (int)piVar7);
          goto LAB_c04be202;
        }
        if ((((aiStack_68[3] != 0) || (iStack_34 != 0 || iStack_38 != 0)) ||
            (uStack_a8 = uStack_50, iStack_a4 = iVar2, iStack_4c != 0)) ||
           ((iStack_a0 = iStack_48, iStack_9c = iVar2, iStack_44 != 0 || (iStack_48 < 0)))) {
          uVar5 = 0xffffffea;
          goto LAB_c04be0ce;
        }
        iVar2 = get_reqs_available(piVar1);
        if (iVar2 == 0) {
          disableIRQinterrupts();
          if (piVar1[0x28] == 0) {
            enableIRQinterrupts();
            iVar2 = get_reqs_available(piVar1);
          }
          else {
            iVar2 = *(int *)piVar1[0x16];
            *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + 1;
            uVar11 = *(undefined4 *)
                      ((*piStack_84 + (iVar2 - *piStack_88 >> 5)) * 0x1000 + 0x7f000008);
            *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + -1;
            if (*(int *)(*(int *)(uVar5 + 0xc) + 0x468) < 0) {
              warn_slowpath_null("include/linux/uaccess.h",0x12);
            }
            refill_reqs_available(piVar1,uVar11,piVar1[0x27]);
            enableIRQinterrupts();
            iVar2 = get_reqs_available(piVar1);
          }
          if (iVar2 == 0) {
            uVar5 = 0xfffffff5;
            goto LAB_c04be0ce;
          }
        }
        __aiocbp = (aiocb *)kmem_cache_alloc(_DAT_c0844990,uStack_94);
        if (__aiocbp == (aiocb *)0x0) {
          put_reqs_available(piVar1,1);
          uVar5 = 0xfffffff5;
          goto LAB_c04be0ce;
        }
        piVar7 = (int *)piVar1[9];
        if (((uint)piVar7 & 3) == 0) {
          iVar2 = (uint)(byte)((((uint)piVar7 & 4) != 0) << 2 | 8U | in_Q) << 0x1b;
          disableIRQinterrupts();
          *piVar7 = *piVar7 + 1;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          in_cpsr = in_cpsr & 0xffffff00;
        }
        else {
          piVar7 = piVar1 + 8;
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar12 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar12);
          *piVar7 = *piVar7 + 1;
          iVar2 = 0;
        }
        *(int **)&(__aiocbp->aio_sigevent)._sigev_un = piVar1;
        iVar2 = fget(uStack_54,iVar2);
        __aiocbp->aio_fildes = iVar2;
        if (iVar2 == 0) {
          uVar8 = 0xfffffff7;
LAB_c04be07c:
          uStack_8c = uVar8;
          put_reqs_available(piVar1,1);
          piVar7 = (int *)piVar1[9];
          if (((uint)piVar7 & 3) == 0) {
            disableIRQinterrupts();
            *piVar7 = *piVar7 + -1;
            in_Q = (in_cpsr >> 0x1b & 1) != 0;
            in_cpsr = in_cpsr & 0xffffff00;
          }
          else {
            piVar7 = piVar1 + 8;
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              iVar2 = *piVar7;
              bVar12 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar12);
            *piVar7 = iVar2 + -1;
            if (iVar2 + -1 == 0) {
              (*(code *)piVar1[10])();
            }
          }
          kiocb_free(__aiocbp);
          if (uStack_8c != 0) {
            uVar5 = uStack_8c;
            goto LAB_c04be0ce;
          }
        }
        else {
          __aiocbp->aio_nbytes = 0xc04bd115;
          __aiocbp->aio_reqprio = iStack_40;
          __aiocbp->aio_buf = pvStack_3c;
          uVar8 = *(uint *)(iVar2 + 0x1c);
          if ((uVar8 & 0x400) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = 2;
          }
          if ((int)(uVar8 << 0xf) < 0) {
            uVar10 = uVar10 | 4;
          }
          if ((((int)(uVar8 << 0x13) < 0) ||
              (*(int *)(*(int *)(**(int **)(iVar2 + 0x8c) + 0x1c) + 0x34) << 0x1b < 0)) ||
             (*(int *)(**(int **)(iVar2 + 0x8c) + 0xc) << 0x1f < 0)) {
            uVar10 = uVar10 | 0x10;
          }
          if ((int)(uVar8 << 0xb) < 0) {
            uVar10 = uVar10 | 0x20;
          }
          (__aiocbp->aio_sigevent).sigev_signo = uVar10;
          if (iStack_30 << 0x1f < 0) {
            uVar8 = eventfd_ctx_fdget(uStack_2c);
            (__aiocbp->aio_sigevent)._sigev_un._pad[8] = uVar8;
            if (0xfffff000 < uVar8) {
              (__aiocbp->aio_sigevent)._sigev_un._pad[8] = 0;
              goto LAB_c04be07c;
            }
            (__aiocbp->aio_sigevent).sigev_signo = (__aiocbp->aio_sigevent).sigev_signo | 1;
          }
          uVar8 = __put_user_4(extraout_r2 + 8,*(int *)(uVar5 + 8) + -1,0);
          if (uVar8 != 0) goto LAB_c04be07c;
          piVar7 = (int *)(iVar2 + 0x18);
          (__aiocbp->aio_sigevent)._sigev_un._pad[2] = extraout_r2;
          HintPreloadData(piVar7);
          (__aiocbp->aio_sigevent)._sigev_un._pad[4] = aiStack_68[0];
          (__aiocbp->aio_sigevent)._sigev_un._pad[5] = aiStack_68[1];
          do {
            ExclusiveAccess(piVar7);
            bVar12 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar12);
          *piVar7 = *piVar7 + 1;
          switch(uStack_58) {
          case 0:
            break;
          case 1:
            uStack_8c = aio_write(__aiocbp);
            goto LAB_c04be17a;
          default:
            uStack_8c = 0xffffffea;
            fput(iVar2);
            uVar8 = uStack_8c;
            goto LAB_c04be07c;
          case 7:
            break;
          case 8:
            uStack_8c = aio_write(__aiocbp);
            bVar12 = uStack_8c != 0xfffffdef && uStack_8c != 0;
            goto LAB_c04be18c;
          }
          uStack_8c = aio_read(__aiocbp);
LAB_c04be17a:
          bVar12 = uStack_8c != 0xfffffdef;
          if (uStack_8c == 0) {
            bVar12 = false;
          }
LAB_c04be18c:
          fput(iVar2);
          uVar8 = uStack_8c;
          if (bVar12) goto LAB_c04be07c;
        }
        uVar4 = uVar4 + 1;
        param_3 = param_3 + 4;
      } while ((int)uVar4 < iStack_98);
      uVar5 = 0;
    }
LAB_c04be0ce:
    blk_finish_plug(auStack_80);
    piVar7 = (int *)piVar1[1];
    if (((uint)piVar7 & 3) == 0) {
      disableIRQinterrupts();
      *piVar7 = *piVar7 + -1;
    }
    else {
      HintPreloadData(piVar1);
      do {
        ExclusiveAccess(piVar1);
        iVar2 = *piVar1;
        bVar12 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar12);
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (*(code *)piVar1[2])(piVar1);
      }
    }
    if (uVar4 != 0) {
      uVar5 = uVar4;
    }
  }
  else {
    uVar5 = 0xfffffff2;
  }
  return uVar5;
}
