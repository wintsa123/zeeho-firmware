// 功能：处理 do_wait 对单个子进程的检查：根据 exit_state、ptrace 关系、线程组停止或继续状态生成 wait 状态与 siginfo，通知父进程或释放任务，返回收集到的状态。
// 名称：wait_consider_task
// 地址：0xc0420320
// 组件：Linux
// 反编译器：Ghidra 12.2

int wait_consider_task(int *param_1,uint param_2,__rusage_who_t param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  __rusage_who_t _Var4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint uVar11;
  int extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar8 = *(int *)(param_3 + 0x198);
  if (iVar8 == 0x10) {
    return 0;
  }
  iVar10 = *param_1;
  if (iVar10 != 3) {
    _Var4 = param_3;
    if (iVar10 != 0) {
      _Var4 = *(__rusage_who_t *)(param_3 + 0x208);
    }
    if (*(int *)(iVar10 * 0xc + _Var4 + 0x224) != param_1[2]) {
      return 0;
    }
  }
  if (param_2 == 0) {
    iVar10 = param_1[1];
    if ((-1 < iVar10 << 1) && ((uint)(*(int *)(param_3 + 0x1a0) != 0x11) != -(iVar10 >> 0x1f))) {
      return 0;
    }
    if (iVar8 == 0x30) {
      param_1[0xb] = 0;
      return 0;
    }
    if (*(int *)(param_3 + 0x10) == 0) {
      if (iVar8 == 0x20) {
        if (*(int *)(param_3 + 0x1a0) < 0) goto LAB_c04205f8;
LAB_c04205d4:
        uVar11 = param_2;
        if (param_3 + 0x240 == *(int *)(param_3 + 0x240)) goto LAB_c04207b4;
        if (param_2 != 0) {
          if ((param_1[1] & 0xcU) != 0) goto LAB_c0420534;
          goto LAB_c0420396;
        }
LAB_c04205e8:
        iVar10 = param_1[1];
        param_1[0xb] = 0;
      }
      else {
        param_1[0xb] = 0;
      }
    }
    else {
      iVar7 = *(int *)(*(int *)(param_3 + 0x1f0) + 0x338);
      iVar6 = *(int *)(*(int *)(param_3 + 500) + 0x338);
      uVar11 = (uint)(iVar6 == iVar7);
      if (iVar8 == 0x20) {
        param_2 = uVar11;
        if (-1 < *(int *)(param_3 + 0x1a0)) goto LAB_c04205d4;
LAB_c04207b4:
        if ((uVar11 != 0) || (*(int *)(param_3 + 0x10) == 0)) goto LAB_c04205f8;
        param_2 = 0;
        goto LAB_c04205e8;
      }
      param_1[0xb] = 0;
      if (iVar6 == iVar7) {
        param_2 = 1;
        goto LAB_c0420396;
      }
    }
    if (iVar10 << 0x1e < 0) {
LAB_c0420396:
      iVar8 = task_stopped_code(param_3,param_2 & 1);
      if (iVar8 != 0) {
        disableIRQinterrupts();
        piVar5 = (int *)task_stopped_code(param_3);
        if ((piVar5 == (int *)0x0) || (iVar8 = *piVar5, iVar8 == 0)) {
          enableIRQinterrupts();
        }
        else {
          if ((param_1[1] & 0x1000000U) == 0) {
            *piVar5 = 0;
          }
          iVar10 = *(int *)(*(int *)(param_3 + 0x304) + 4);
          if (iVar10 == -1) {
            iVar10 = 0xfffe;
          }
          enableIRQinterrupts();
          piVar5 = (int *)(param_3 + 8);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = *piVar5 + 1;
          iVar6 = __task_pid_nr_ns(param_3,0);
          if (-1 < param_1[1] << 7) {
            if ((param_1[5] == 0) || (iVar7 = getrusage(param_3,(rusage *)0xfffffffe), iVar7 == 0))
            {
              if (param_1[4] == 0) {
                iVar14 = param_1[3];
                if (iVar14 != 0) goto LAB_c0420466;
              }
              else {
                iVar7 = __put_user_4(param_1[4],*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,
                                     iVar8 << 8 | 0x7f);
                iVar14 = param_1[3];
                if (iVar14 != 0 && iVar7 == 0) {
LAB_c0420466:
                  iVar7 = __put_user_4(iVar14,*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,
                                       0x11);
                  if ((((iVar7 != 0) ||
                       (iVar7 = __put_user_4(iVar14 + 4,
                                             *(int *)(((uint)&iStack_68 & extraout_r3) + 8) + -1,0),
                       iVar7 != 0)) ||
                      (iVar7 = __put_user_4(iVar14 + 8,
                                            *(int *)(((uint)&iStack_68 & extraout_r3_00) + 8) + -1,
                                            (int)(short)(0x40005 - param_2)), iVar7 != 0)) ||
                     ((iVar7 = __put_user_4(iVar14 + 0x14,
                                            *(int *)(((uint)&iStack_68 & extraout_r3_01) + 8) + -1,
                                            iVar8), iVar7 != 0 ||
                      (iVar7 = __put_user_4(iVar14 + 0xc,
                                            *(int *)(((uint)&iStack_68 & extraout_r3_02) + 8) + -1,
                                            iVar6), iVar7 != 0)))) goto LAB_c0420506;
                  iVar7 = __put_user_4(iVar14 + 0x10,
                                       *(int *)((extraout_r3_03 & (uint)&iStack_68) + 8) + -1,iVar10
                                      );
                }
                if (iVar7 != 0) goto LAB_c0420506;
              }
              iVar7 = iVar6;
            }
LAB_c0420506:
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar8 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar8 + -1;
            if (iVar8 + -1 == 0) {
              __put_task_struct(param_3);
            }
            goto LAB_c0420522;
          }
          iStack_68 = 0x40005 - param_2;
          uStack_64 = iVar8;
          iVar8 = wait_noreap_copyout(param_1,param_3,iVar6,iVar10);
          if (iVar8 != 0) {
            return iVar8;
          }
        }
      }
      iVar10 = param_1[1];
    }
    if ((-1 < iVar10 << 0x1c) || (-1 < *(int *)(*(int *)(param_3 + 0x338) + 0x40) << 0x1e)) {
      return 0;
    }
    disableIRQinterrupts();
    uVar11 = *(uint *)(*(int *)(param_3 + 0x338) + 0x40);
    if ((uVar11 & 2) == 0) {
      enableIRQinterrupts();
      return 0;
    }
    if (-1 < param_1[1] << 7) {
      *(uint *)(*(int *)(param_3 + 0x338) + 0x40) = uVar11 & 0xfffffffd;
    }
    iVar8 = *(int *)(*(int *)(param_3 + 0x304) + 4);
    if (iVar8 == -1) {
      iVar8 = 0xfffe;
    }
    enableIRQinterrupts();
    piVar5 = (int *)(param_3 + 8);
    iVar10 = __task_pid_nr_ns(param_3,0);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
    if (param_1[3] == 0) {
      iVar8 = 0;
      if (param_1[5] != 0) {
        iVar8 = getrusage(param_3,(rusage *)0xfffffffe);
      }
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        __put_task_struct(param_3);
      }
      if (iVar8 != 0) {
        return iVar8;
      }
      if (param_1[4] == 0) {
        return iVar10;
      }
      iVar8 = __put_user_4(param_1[4],*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,0xffff);
      if (iVar8 == 0) {
        return iVar10;
      }
      return iVar8;
    }
    iStack_68 = 0x40006;
    uStack_64 = 0x12;
    iVar7 = wait_noreap_copyout(param_1,param_3,iVar10,iVar8);
LAB_c0420522:
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0420528);
      (*pcVar1)();
    }
    return iVar7;
  }
  if (iVar8 == 0x30) {
    return 0;
  }
  if (iVar8 != 0x20) {
LAB_c0420534:
    param_1[0xb] = 0;
    goto LAB_c0420396;
  }
  if (-1 < *(int *)(param_3 + 0x1a0)) goto LAB_c04205d4;
LAB_c04205f8:
  iVar8 = __task_pid_nr_ns(param_3,0);
  iVar10 = *(int *)(*(int *)(param_3 + 0x304) + 4);
  if (iVar10 == -1) {
    iVar10 = 0xfffe;
  }
  if (-1 < param_1[1] << 0x1d) {
    return 0;
  }
  if ((param_1[1] & 0x1000000U) != 0) {
    piVar5 = (int *)(param_3 + 8);
    uVar11 = *(uint *)(param_3 + 0x19c);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
    uStack_64 = uVar11 & 0x7f;
    if (uStack_64 == 0) {
      uStack_64 = (int)uVar11 >> 8;
      iStack_68 = 0x40001;
    }
    else {
      iStack_68 = 0x40003;
      if ((uVar11 & 0x80) == 0) {
        iStack_68 = 0x40002;
      }
    }
    iVar8 = wait_noreap_copyout(param_1,param_3,iVar8,iVar10);
    return iVar8;
  }
  if ((*(int *)(*(int *)(param_3 + 0x1f0) + 0x338) == *(int *)(*(int *)(param_3 + 500) + 0x338)) ||
     (*(int *)(param_3 + 0x1a0) < 0)) {
    iVar6 = 0x10;
  }
  else {
    iVar6 = 0x30;
  }
  piVar5 = (int *)(param_3 + 0x198);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar7 = *piVar5;
    bVar2 = false;
    if (iVar7 == 0x20) {
      bVar3 = (bool)hasExclusiveAccess(piVar5);
      bVar2 = true;
      if (bVar3) {
        bVar2 = false;
        *piVar5 = iVar6;
      }
    }
  } while (bVar2);
  if (iVar7 != 0x20) {
    return 0;
  }
  if ((iVar6 == 0x10) && (-1 < *(int *)(param_3 + 0x1a0))) {
    iVar16 = *(int *)(param_3 + 0x338);
    iVar14 = *(int *)(*(int *)(((uint)&iStack_68 & 0xffffe000) + 0xc) + 0x338);
    thread_group_cputime_adjusted(param_3,&uStack_38,&uStack_30);
    disableIRQinterrupts();
    *(int *)(iVar14 + 0x124) = *(int *)(iVar14 + 0x124) + 1;
    uVar15 = *(uint *)(iVar14 + 0x138);
    uVar12 = uVar15 + uStack_38;
    uVar11 = *(uint *)(iVar16 + 0x138);
    uVar13 = *(uint *)(iVar14 + 0x140);
    iVar7 = *(int *)(iVar16 + 0x13c);
    *(uint *)(iVar14 + 0x138) = uVar12 + uVar11;
    *(uint *)(iVar14 + 0x13c) =
         iVar7 + iStack_34 + *(int *)(iVar14 + 0x13c) + (uint)CARRY4(uVar15,uStack_38) +
                 (uint)CARRY4(uVar12,uVar11);
    iVar7 = *(int *)(iVar16 + 0x144);
    uVar11 = uVar13 + uStack_30;
    uStack_60 = *(uint *)(iVar16 + 0x140);
    *(uint *)(iVar14 + 0x140) = uVar11 + uStack_60;
    *(uint *)(iVar14 + 0x144) =
         iStack_2c + *(int *)(iVar14 + 0x144) + (uint)CARRY4(uVar13,uStack_30) +
         iVar7 + (uint)CARRY4(uVar11,uStack_60);
    lVar18 = task_gtime(param_3);
    uVar11 = *(uint *)(iVar16 + 0x148) + *(uint *)(iVar16 + 0x150);
    *(longlong *)(iVar14 + 0x150) =
         lVar18 + CONCAT44(*(int *)(iVar14 + 0x154) +
                           *(int *)(iVar16 + 0x154) +
                           *(int *)(iVar16 + 0x14c) +
                           (uint)CARRY4(*(uint *)(iVar16 + 0x148),*(uint *)(iVar16 + 0x150)) +
                           (uint)CARRY4(uVar11,*(uint *)(iVar14 + 0x150)),
                           uVar11 + *(uint *)(iVar14 + 0x150));
    *(int *)(iVar14 + 0x180) =
         *(int *)(param_3 + 0x2c8) + *(int *)(iVar14 + 0x180) + *(int *)(iVar16 + 0x178) +
         *(int *)(iVar16 + 0x180);
    *(int *)(iVar14 + 0x184) =
         *(int *)(iVar16 + 0x17c) + *(int *)(iVar14 + 0x184) + *(int *)(param_3 + 0x2cc) +
         *(int *)(iVar16 + 0x184);
    *(int *)(iVar14 + 0x170) =
         *(int *)(iVar16 + 0x168) + *(int *)(iVar14 + 0x170) + *(int *)(param_3 + 0x2ac) +
         *(int *)(iVar16 + 0x170);
    *(int *)(iVar14 + 0x174) =
         *(int *)(iVar14 + 0x174) + *(int *)(param_3 + 0x2b0) + *(int *)(iVar16 + 0x16c) +
         *(int *)(iVar16 + 0x174);
    *(uint *)(iVar14 + 400) =
         (*(uint *)(param_3 + 0x3d8) >> 9 | *(int *)(param_3 + 0x3dc) << 0x17) +
         *(int *)(iVar14 + 400) + *(int *)(iVar16 + 0x188) + *(int *)(iVar16 + 400);
    *(uint *)(iVar14 + 0x194) =
         *(int *)(iVar16 + 0x18c) + *(int *)(iVar16 + 0x194) + *(int *)(iVar14 + 0x194) +
         (*(uint *)(param_3 + 0x3e0) >> 9 | *(int *)(param_3 + 0x3e4) << 0x17);
    uVar11 = *(uint *)(iVar16 + 0x198);
    if (*(uint *)(iVar16 + 0x198) < *(uint *)(iVar16 + 0x19c)) {
      uVar11 = *(uint *)(iVar16 + 0x19c);
    }
    if (*(uint *)(iVar14 + 0x19c) < uVar11) {
      *(uint *)(iVar14 + 0x19c) = uVar11;
    }
    uVar15 = *(uint *)(iVar14 + 0x1a0);
    uVar11 = *(uint *)(param_3 + 0x3b8);
    iVar7 = *(int *)(param_3 + 0x3bc);
    uVar12 = uVar15 + uVar11;
    *(uint *)(iVar14 + 0x1a0) = uVar12;
    uStack_60 = iVar7 + *(int *)(iVar14 + 0x1a4) + (uint)CARRY4(uVar15,uVar11);
    *(uint *)(iVar14 + 0x1a4) = uStack_60;
    uVar15 = *(uint *)(iVar14 + 0x1a8);
    uVar11 = *(uint *)(param_3 + 0x3c0);
    iVar7 = *(int *)(param_3 + 0x3c4);
    uStack_5c = uVar15 + uVar11;
    *(uint *)(iVar14 + 0x1a8) = uStack_5c;
    iVar9 = *(int *)(iVar14 + 0x1ac) + iVar7 + (uint)CARRY4(uVar15,uVar11);
    uVar11 = *(uint *)(iVar14 + 0x1b0);
    *(int *)(iVar14 + 0x1ac) = iVar9;
    uVar15 = *(uint *)(param_3 + 0x3c8);
    iVar7 = *(int *)(param_3 + 0x3cc);
    uStack_58 = uVar11 + uVar15;
    *(uint *)(iVar14 + 0x1b0) = uStack_58;
    iStack_54 = *(int *)(iVar14 + 0x1b4) + iVar7 + (uint)CARRY4(uVar11,uVar15);
    uVar11 = *(uint *)(iVar14 + 0x1b8);
    *(int *)(iVar14 + 0x1b4) = iStack_54;
    iVar7 = *(int *)(param_3 + 0x3d4);
    uVar15 = *(uint *)(param_3 + 0x3d0);
    uStack_50 = uVar11 + uVar15;
    *(uint *)(iVar14 + 0x1b8) = uStack_50;
    iStack_4c = *(int *)(iVar14 + 0x1bc) + iVar7 + (uint)CARRY4(uVar11,uVar15);
    uVar11 = *(uint *)(iVar14 + 0x1c0);
    *(int *)(iVar14 + 0x1bc) = iStack_4c;
    uVar15 = *(uint *)(param_3 + 0x3d8);
    iVar7 = *(int *)(param_3 + 0x3dc);
    uStack_48 = uVar11 + uVar15;
    *(uint *)(iVar14 + 0x1c0) = uStack_48;
    iStack_44 = *(int *)(iVar14 + 0x1c4) + iVar7 + (uint)CARRY4(uVar11,uVar15);
    uVar11 = *(uint *)(iVar14 + 0x1c8);
    *(int *)(iVar14 + 0x1c4) = iStack_44;
    uVar15 = *(uint *)(param_3 + 0x3e0);
    uVar13 = uVar11 + uVar15;
    iVar7 = *(int *)(param_3 + 0x3e4);
    *(uint *)(iVar14 + 0x1c8) = uVar13;
    iStack_40 = *(int *)(iVar14 + 0x1cc) + iVar7 + (uint)CARRY4(uVar11,uVar15);
    uVar11 = *(uint *)(iVar14 + 0x1d0);
    *(int *)(iVar14 + 0x1cc) = iStack_40;
    uVar15 = *(uint *)(param_3 + 1000);
    iVar7 = *(int *)(param_3 + 0x3ec);
    uStack_3c = uVar11 + uVar15;
    *(uint *)(iVar14 + 0x1d0) = uStack_3c;
    iVar17 = *(int *)(iVar14 + 0x1d4) + iVar7 + (uint)CARRY4(uVar11,uVar15);
    *(int *)(iVar14 + 0x1d4) = iVar17;
    uVar11 = *(uint *)(iVar16 + 0x1a0);
    iVar7 = *(int *)(iVar16 + 0x1a4);
    *(uint *)(iVar14 + 0x1a0) = uVar11 + uVar12;
    *(uint *)(iVar14 + 0x1a4) = uStack_60 + iVar7 + (uint)CARRY4(uVar11,uVar12);
    uVar11 = *(uint *)(iVar16 + 0x1a8);
    iVar7 = *(int *)(iVar16 + 0x1ac);
    *(uint *)(iVar14 + 0x1a8) = uVar11 + uStack_5c;
    *(uint *)(iVar14 + 0x1ac) = iVar7 + iVar9 + (uint)CARRY4(uVar11,uStack_5c);
    uVar11 = *(uint *)(iVar16 + 0x1b0);
    iVar7 = *(int *)(iVar16 + 0x1b4);
    *(uint *)(iVar14 + 0x1b0) = uVar11 + uStack_58;
    *(uint *)(iVar14 + 0x1b4) = iStack_54 + iVar7 + (uint)CARRY4(uVar11,uStack_58);
    uVar11 = *(uint *)(iVar16 + 0x1b8);
    iVar7 = *(int *)(iVar16 + 0x1bc);
    *(uint *)(iVar14 + 0x1b8) = uVar11 + uStack_50;
    *(uint *)(iVar14 + 0x1bc) = iStack_4c + iVar7 + (uint)CARRY4(uVar11,uStack_50);
    uVar11 = *(uint *)(iVar16 + 0x1c0);
    iVar7 = *(int *)(iVar16 + 0x1c4);
    *(uint *)(iVar14 + 0x1c0) = uVar11 + uStack_48;
    *(uint *)(iVar14 + 0x1c4) = iStack_44 + iVar7 + (uint)CARRY4(uVar11,uStack_48);
    uVar11 = *(uint *)(iVar16 + 0x1c8);
    iVar7 = *(int *)(iVar16 + 0x1cc);
    *(uint *)(iVar14 + 0x1c8) = uVar11 + uVar13;
    *(uint *)(iVar14 + 0x1cc) = iStack_40 + iVar7 + (uint)CARRY4(uVar11,uVar13);
    uVar11 = *(uint *)(iVar16 + 0x1d0);
    iVar7 = *(int *)(iVar16 + 0x1d4);
    *(uint *)(iVar14 + 0x1d0) = uVar11 + uStack_3c;
    *(uint *)(iVar14 + 0x1d4) = iVar7 + iVar17 + (uint)CARRY4(uVar11,uStack_3c);
    *(int *)(iVar14 + 0x124) = *(int *)(iVar14 + 0x124) + 1;
    enableIRQinterrupts();
  }
  iVar7 = 0;
  if (param_1[5] != 0) {
    iVar7 = getrusage(param_3,(rusage *)0xfffffffe);
  }
  if (*(int *)(*(int *)(param_3 + 0x338) + 0x40) << 0x1d < 0) {
    uVar11 = *(uint *)(*(int *)(param_3 + 0x338) + 0x30);
  }
  else {
    uVar11 = *(uint *)(param_3 + 0x19c);
  }
  if (iVar7 == 0) {
    if (param_1[4] == 0) {
      iVar14 = param_1[3];
      if (iVar14 == 0) goto LAB_c0420788;
LAB_c04206d2:
      iVar7 = __put_user_4(iVar14,*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,0x11);
      if ((iVar7 != 0) ||
         (iVar7 = __put_user_4(extraout_r3_04 + 4,*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1
                               ,0), iVar7 != 0)) goto LAB_c0420786;
      uVar15 = uVar11 & 0x7f;
      if (uVar15 == 0) {
        uVar15 = (int)uVar11 >> 8;
      }
      iVar7 = __put_user_4(extraout_r3_05 + 8,*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1);
      if (((iVar7 != 0) ||
          (iVar7 = __put_user_4(extraout_r3_06 + 0x14,
                                *(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,uVar15),
          iVar7 != 0)) ||
         (iVar7 = __put_user_4(extraout_r3_07 + 0xc,
                               *(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,iVar8), iVar7 != 0
         )) {
        iVar8 = iVar7;
        goto LAB_c0420788;
      }
      iVar7 = __put_user_4(extraout_r3_08 + 0x10,*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,
                           iVar10);
    }
    else {
      iVar7 = __put_user_4(param_1[4],*(int *)(((uint)&iStack_68 & 0xffffe000) + 8) + -1,uVar11);
      iVar14 = param_1[3];
      if (iVar14 != 0 && iVar7 == 0) goto LAB_c04206d2;
    }
    if (iVar7 == 0) goto LAB_c0420788;
  }
LAB_c0420786:
  iVar8 = iVar7;
LAB_c0420788:
  if (iVar6 == 0x30) {
    disableIRQinterrupts();
    if (*(int *)(param_3 + 0x10) != 0) {
      __ptrace_unlink(param_3);
    }
    iVar10 = do_notify_parent(param_3,*(undefined4 *)(param_3 + 0x1a0));
    if (iVar10 == 0) {
      *(undefined4 *)(param_3 + 0x198) = 0x20;
      enableIRQinterrupts();
      return iVar8;
    }
    *(undefined4 *)(param_3 + 0x198) = 0x10;
    enableIRQinterrupts();
  }
  else if (iVar6 != 0x10) {
    return iVar8;
  }
  release_task(param_3);
  return iVar8;
}
