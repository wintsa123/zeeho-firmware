// 功能：挂断 tty 核心逻辑：向关联会话/进程组发 SIGHUP 和 SIGCONT，关闭线路规程并清缓冲，唤醒读写等待者，调用驱动 hangup 并清理状态
// 名称：__tty_hangup
// 地址：0xc0551eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __tty_hangup(int param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar1;
  undefined4 extraout_r1_02;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  bool bVar14;
  byte in_Q;
  uint in_cpsr;
  int iStack_38;
  undefined1 *puStack_34;

  cVar13 = false;
  if (param_1 != 0) {
    puVar4 = &DAT_c08481a0;
    puStack_34 = _DAT_c08481a4;
    if (_DAT_c08481a4 != (undefined1 *)0x0) {
      iVar2 = **(int **)(_DAT_c08481a4 + 0x78);
      cVar13 = SBORROW4(param_1,iVar2);
      bVar14 = param_1 == iVar2;
      if (bVar14) {
        iVar2 = 0;
      }
      else {
        puVar4 = (undefined1 *)0x0;
      }
      if (bVar14) {
        *(int *)(puVar4 + 4) = iVar2;
      }
      else {
        puStack_34 = puVar4;
      }
    }
    tty_lock(param_1);
    uVar5 = *(uint *)(param_1 + 0x114);
    uVar9 = (uVar5 & 0x7ffff) >> 0x12;
    if ((int)(uVar5 << 0xd) < 0) {
      tty_unlock(param_1);
      return;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x80000;
    in_cpsr = in_cpsr & 0xffffff00;
    check_tty_count(param_1,"tty_hangup",
                    (uint)(byte)((uVar5 << 0xd == 0) << 3 | ((uVar5 & 0x80000) != 0) << 2 |
                                 cVar13 << 1 | in_Q) << 0x1b);
    piVar6 = *(int **)(param_1 + 0x16c);
    uVar10 = uVar9;
    uVar5 = uVar9;
    if ((int *)(param_1 + 0x16c) == piVar6) {
      uVar12 = uVar9;
    }
    else {
      do {
        uVar8 = piVar6[-1];
        iVar2 = *(int *)(*(int *)(uVar8 + 0x14) + 0xc);
        uVar12 = uVar8;
        if ((iVar2 != -0x3faad81f) && (uVar12 = uVar5, iVar2 == -0x3faaddb3)) {
          __tty_fasync(0xffffffff,uVar8,0);
          uVar10 = uVar10 + 1;
          *(undefined **)(uVar8 + 0x14) = &DAT_c06ec800;
        }
        uVar5 = uVar12;
        piVar6 = (int *)*piVar6;
      } while ((int *)(param_1 + 0x16c) != piVar6);
      uVar12 = 0;
      if (uVar5 != 0) {
        uVar12 = 1;
      }
    }
    if (((*(int *)(param_1 + 0x110) != 0) &&
        (iVar2 = *(int *)(*(int *)(param_1 + 0x110) + 0x10), iVar2 != 0)) &&
       (iVar2 = iVar2 + -0x234, iVar2 != 0)) {
      piVar6 = (int *)0x0;
      iStack_38 = 0;
      do {
        disableIRQinterrupts();
        iVar11 = *(int *)(iVar2 + 0x338);
        if (param_1 == *(int *)(iVar11 + 0x120)) {
          *(undefined4 *)(iVar11 + 0x120) = 0;
          iVar11 = *(int *)(iVar2 + 0x338);
          iStack_38 = iStack_38 + 1;
        }
        if (*(int *)(iVar11 + 0x11c) != 0) {
          __group_send_sig_info(1,1,iVar2);
          __group_send_sig_info(0x12,1,iVar2);
          put_pid(*(undefined4 *)(*(int *)(iVar2 + 0x338) + 0x118));
          piVar6 = *(int **)(param_1 + 0x10c);
          HintPreloadData(piVar6);
          if (piVar6 != (int *)0x0) {
            do {
              ExclusiveAccess(piVar6);
              bVar14 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar14);
            *piVar6 = *piVar6 + 1;
            piVar3 = *(int **)(param_1 + 0x10c);
            if (piVar3 != (int *)0x0) {
              HintPreloadData(piVar3);
              iVar11 = *(int *)(iVar2 + 0x338);
              do {
                ExclusiveAccess(piVar3);
                bVar14 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar14);
              *piVar3 = *piVar3 + 1;
              *(int **)(iVar11 + 0x118) = piVar3;
            }
          }
        }
        enableIRQinterrupts();
      } while ((*(int *)(iVar2 + 0x234) != 0) &&
              (iVar2 = *(int *)(iVar2 + 0x234) + -0x234, iVar2 != 0));
      if (piVar6 != (int *)0x0) {
        if (param_2 != 0) {
          kill_pgrp(piVar6,1);
        }
        put_pid(piVar6);
      }
      for (; iStack_38 != 0; iStack_38 = iStack_38 + -1) {
        tty_kref_put(param_1);
      }
    }
    tty_ldisc_hangup(param_1,uVar12);
    disableIRQinterrupts();
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfffffffe;
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xffffffdf;
    uVar12 = in_cpsr & 0xffffff00;
    put_pid(*(undefined4 *)(param_1 + 0x110),extraout_r1,
            (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                         ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                        (in_cpsr >> 0x1b & 1) != 0) << 0x1b);
    put_pid(*(undefined4 *)(param_1 + 0x10c));
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined1 *)(param_1 + 300) = 0;
    enableIRQinterrupts();
    uVar1 = extraout_r1_00;
    if (uVar5 == 0) {
      pcVar7 = *(code **)(*(int *)(param_1 + 0x10) + 0x4c);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(param_1);
        uVar1 = extraout_r1_02;
      }
    }
    else {
      pcVar7 = *(code **)(*(int *)(param_1 + 0x10) + 0x10);
      if ((pcVar7 != (code *)0x0) && (0 < (int)uVar10)) {
        while( true ) {
          uVar9 = uVar9 + 1;
          (*pcVar7)(param_1,uVar5);
          uVar1 = extraout_r1_01;
          if (uVar9 == uVar10) break;
          pcVar7 = *(code **)(*(int *)(param_1 + 0x10) + 0x10);
        }
      }
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x40000;
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfff7ffff;
    tty_unlock(param_1,uVar1,
               (uint)(byte)(((int)uVar12 < 0) << 4 | ((uVar12 >> 0x1e & 1) != 0) << 3 |
                            ((uVar12 >> 0x1d & 1) != 0) << 2 | ((uVar12 >> 0x1c & 1) != 0) << 1 |
                           (uVar12 >> 0x1b & 1) != 0) << 0x1b);
    if (puStack_34 != (undefined1 *)0x0) {
      fput(puStack_34);
      return;
    }
  }
  return;
}
