// 功能：读取 signal。
// 名称：get_signal
// 地址：0xc0426734
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0426bcc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_signal(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined4 *__dest;
  undefined4 uVar15;
  bool bVar16;
  undefined1 auStack_30 [4];
  int iStack_2c;

  uVar11 = 0xffffe000;
  iVar1 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  iStack_2c = *(int *)(iVar1 + 0x33c);
  iVar14 = *(int *)(iVar1 + 0x338);
  if (*(int *)(iVar1 + 0x374) != 0) {
    task_work_run();
    uVar11 = (uint)auStack_30 & 0xffffe000;
    iVar1 = *(int *)(uVar11 + 0xc);
  }
  if ((_DAT_c083fdc0 != 0) && (iVar1 = freezing_slow_path(iVar1), iVar1 != 0)) {
    __refrigerator(0);
  }
  uVar13 = (uint)auStack_30 & 0xffffe000;
  __dest = param_1 + 5;
LAB_c0426784:
  disableIRQinterrupts();
  uVar8 = *(uint *)(iVar14 + 0x40);
  if ((uVar8 & 0x30) != 0) goto LAB_c04268d8;
  do {
    if ((-1 < (int)(uVar8 << 0x1d)) && (*(int *)(iVar14 + 0x38) == 0)) goto LAB_c04267e8;
    iVar1 = *(int *)(uVar13 + 0xc);
    param_1[5] = 9;
    *(uint *)(iVar1 + 0x360) = *(uint *)(iVar1 + 0x360) & 0xfffffeff;
    recalc_sigpending();
LAB_c04267b2:
    enableIRQinterrupts();
    *(uint *)(*(int *)(uVar13 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar13 + 0xc) + 0xc) | 0x400;
    do_group_exit(param_1[5]);
LAB_c04267e8:
    uVar11 = *(uint *)(uVar13 + 0xc);
LAB_c04267f2:
    uVar8 = *(uint *)(uVar11 + 0x1a8);
    if ((int)(uVar8 << 0xe) < 0) goto LAB_c0426884;
LAB_c04267fa:
    if ((uVar8 & 0x180000) == 0) {
LAB_c0426800:
      if ((*(uint *)(uVar11 + 0x360) & ~*(uint *)(uVar11 + 0x340) & 0x400004d8) != 0) {
        piVar2 = (int *)(uVar11 + 0x358);
        for (piVar12 = *(int **)(uVar11 + 0x358); piVar2 != piVar12; piVar12 = (int *)*piVar12) {
          if (0 < piVar12[5]) {
            uVar8 = piVar12[3] - 1;
            if ((int)((0x400004d8U >> (uVar8 & 0xff)) << 0x1f) < 0) {
              piVar6 = (int *)*piVar12;
              piVar9 = piVar6;
              if (piVar2 == piVar6) goto LAB_c04269e2;
              goto LAB_c042697e;
            }
          }
        }
      }
      goto LAB_c042683a;
    }
LAB_c042689c:
    uVar8 = uVar8 & 0xffff;
    if (*(int *)(uVar11 + 0x10) << 0xf < 0) {
      if ((*(int *)(*(int *)(uVar11 + 0x338) + 0x3c) == 0) &&
         (-1 < *(int *)(*(int *)(uVar11 + 0x338) + 0x40) << 0x1f)) {
        uVar3 = 0x8005;
        uVar8 = 5;
      }
      else {
        uVar3 = uVar8 | 0x8000;
        if ((uVar8 == 0) && (uVar3 = 0x8000, DAT_c08346d8 == '\0')) {
          DAT_c08346d8 = '\x01';
          warn_slowpath_null("kernel/signal.c",0x85e);
          uVar3 = 0x8000;
        }
      }
      ptrace_do_notify(uVar8,uVar3,0x40005);
    }
    else {
      if ((uVar8 == 0) && (DAT_c08346d9 == '\0')) {
        DAT_c08346d9 = '\x01';
        warn_slowpath_null("kernel/signal.c",0x862);
      }
      ptrace_stop(uVar8,0x40005,0);
      *(undefined4 *)(*(int *)(uVar13 + 0xc) + 0x19c) = 0;
    }
    enableIRQinterrupts();
    while( true ) {
      disableIRQinterrupts();
      uVar8 = *(uint *)(iVar14 + 0x40);
      if ((uVar8 & 0x30) == 0) break;
LAB_c04268d8:
      bVar16 = (uVar8 & 0x20) != 0;
      if (bVar16) {
        uVar11 = 0x40006;
      }
      *(uint *)(iVar14 + 0x40) = uVar8 & 0xffffffcf;
      if (!bVar16) {
        uVar11 = 0x40005;
      }
      enableIRQinterrupts();
      do_notify_parent_cldstop(*(undefined4 *)(uVar13 + 0xc),0,uVar11);
      iVar1 = *(int *)(*(int *)(uVar13 + 0xc) + 0x208);
      if (*(int *)(*(int *)(iVar1 + 0x1f0) + 0x338) != *(int *)(*(int *)(iVar1 + 500) + 0x338)) {
        do_notify_parent_cldstop(iVar1,1,uVar11);
      }
    }
  } while( true );
  while (piVar9 = (int *)*piVar9, piVar2 != piVar9) {
LAB_c042697e:
    if (piVar12[3] == piVar9[3]) goto LAB_c0426984;
  }
LAB_c04269e2:
  iVar1 = uVar11 + (uVar8 >> 5) * 4;
  *(uint *)(iVar1 + 0x360) = *(uint *)(iVar1 + 0x360) & ~(1 << (uVar8 & 0x1f));
  recalc_sigpending();
  piVar6 = (int *)*piVar12;
LAB_c0426984:
  piVar2 = (int *)piVar12[1];
  piVar6[1] = (int)piVar2;
  *piVar2 = (int)piVar6;
  *piVar12 = (int)piVar12;
  piVar12[1] = (int)piVar12;
  if (piVar12[5] < 0) {
    mmiocpy(__dest,piVar12 + 3,0x80);
  }
  else {
    uVar15 = piVar12[4];
    uVar4 = piVar12[5];
    uVar7 = piVar12[6];
    *__dest = piVar12[3];
    param_1[6] = uVar15;
    param_1[7] = uVar4;
    param_1[8] = uVar7;
    uVar15 = piVar12[8];
    uVar4 = piVar12[9];
    uVar7 = piVar12[10];
    param_1[9] = piVar12[7];
    param_1[10] = uVar15;
    param_1[0xb] = uVar4;
    param_1[0xc] = uVar7;
  }
  if (-1 < piVar12[2] << 0x1f) {
    __sigqueue_free_part_0(piVar12);
  }
  iVar1 = param_1[5];
  if (iVar1 == 0) {
    uVar11 = *(uint *)(uVar13 + 0xc);
LAB_c042683a:
    iVar1 = dequeue_signal(uVar11,uVar11 + 0x340,__dest);
    if (iVar1 == 0) {
      uVar15 = 0;
      goto LAB_c0426b68;
    }
  }
  uVar11 = *(uint *)(uVar13 + 0xc);
  if (*(int *)(uVar11 + 0x10) == 0) {
    uVar8 = iVar1 - 1;
  }
  else {
    if (iVar1 == 9) {
      if (*(int *)(iStack_2c + 0xa4) == 1) goto LAB_c04267f2;
      if (*(int *)(iStack_2c + 0xa4) == 0) goto LAB_c04267b2;
      uVar15 = 1;
      uVar8 = 8;
LAB_c0426b44:
      iStack_2c = uVar8 * 0x14 + iStack_2c;
      uVar4 = *(undefined4 *)(iStack_2c + 8);
      uVar7 = *(undefined4 *)(iStack_2c + 0xc);
      uVar10 = *(undefined4 *)(iStack_2c + 0x10);
      *param_1 = *(undefined4 *)(iStack_2c + 4);
      param_1[1] = uVar4;
      param_1[2] = uVar7;
      param_1[3] = uVar10;
      param_1[4] = *(undefined4 *)(iStack_2c + 0x14);
      if (*(int *)(iStack_2c + 8) < 0) {
        *(undefined4 *)(iStack_2c + 4) = 0;
      }
LAB_c0426b68:
      enableIRQinterrupts();
      param_1[0x25] = iVar1;
      return uVar15;
    }
    *(uint *)(uVar11 + 0x1a8) = *(uint *)(uVar11 + 0x1a8) | 0x10000;
    ptrace_stop(iVar1,0x40004,0,__dest);
    uVar11 = *(uint *)(uVar13 + 0xc);
    iVar1 = *(int *)(uVar11 + 0x19c);
    if (iVar1 == 0) goto LAB_c04267f2;
    *(undefined4 *)(uVar11 + 0x19c) = 0;
    if (iVar1 != param_1[5]) {
      param_1[5] = iVar1;
      param_1[6] = 0;
      param_1[7] = 0;
      uVar15 = __task_pid_nr_ns(*(undefined4 *)(*(int *)(uVar13 + 0xc) + 500),0);
      param_1[8] = uVar15;
      iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(uVar13 + 0xc) + 500) + 0x304) + 4);
      if (iVar5 == -1) {
        iVar5 = 0xfffe;
      }
      param_1[9] = iVar5;
    }
    uVar8 = iVar1 - 1;
    uVar11 = uVar8 & 0x1f;
    if ((int)((*(uint *)(*(int *)(uVar13 + 0xc) + (uVar8 >> 5) * 4 + 0x340) >> uVar11) << 0x1f) < 0)
    {
      __send_signal_constprop_0(iVar1,__dest,*(int *)(uVar13 + 0xc),0);
      uVar11 = *(uint *)(uVar13 + 0xc);
      goto LAB_c04267f2;
    }
  }
  iVar5 = *(int *)(uVar8 * 0x14 + iStack_2c + 4);
  if (iVar5 != 1) {
    if (iVar5 != 0) {
      if (iVar1 < 1) {
        uVar15 = 0;
      }
      else {
        uVar15 = 1;
      }
      goto LAB_c0426b44;
    }
    if (iVar1 < 0x20) {
      if (-1 < (int)((0x8430000U >> (uVar8 & 0xff)) << 0x1f)) {
        if ((*(int *)(iVar14 + 0x40) << 0x19 < 0) &&
           (-1 < (int)((0x40100U >> (uVar8 & 0xff)) << 0x1f))) {
          uVar11 = *(uint *)(uVar13 + 0xc);
        }
        else {
          if (-1 < (int)((0x3c0000U >> (uVar8 & 0xff)) << 0x1f)) goto LAB_c04267b2;
          if (iVar1 != 0x13) {
            enableIRQinterrupts();
            iVar1 = is_current_pgrp_orphaned();
            if (iVar1 != 0) goto LAB_c0426784;
            disableIRQinterrupts();
          }
          iVar1 = do_signal_stop(param_1[5]);
          if (iVar1 != 0) goto LAB_c0426784;
          uVar11 = *(uint *)(uVar13 + 0xc);
        }
        goto LAB_c042687c;
      }
    }
    else if (-1 < *(int *)(iVar14 + 0x40) << 0x19) goto LAB_c04267b2;
  }
  uVar11 = *(uint *)(uVar13 + 0xc);
LAB_c042687c:
  uVar8 = *(uint *)(uVar11 + 0x1a8);
  if (-1 < (int)(uVar8 << 0xe)) goto LAB_c04267fa;
LAB_c0426884:
  iVar1 = do_signal_stop(0);
  if (iVar1 != 0) goto LAB_c0426784;
  uVar11 = *(uint *)(uVar13 + 0xc);
  uVar8 = *(uint *)(uVar11 + 0x1a8);
  if ((uVar8 & 0x180000) != 0) goto LAB_c042689c;
  goto LAB_c0426800;
}
