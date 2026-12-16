// 功能：格式化 /proc/pid/stat：根据 task->state 与 exit_state 表映射进程状态字符，读取进程名、pid/ppid/pgrp/session/tty、minflt/majflt、utime/stime 与优先级，汇总线程组时间与内存统计（task_gtime、task_cputime_adjusted/thread_group_cputime_adjusted、task_vsize），输出 wchan、延迟统计 __delayacct_blkio_ticks 及 rss 各段；遵循 ptrace_may_access(0xd) 与权限决定是否暴露地址和 wchan，最后 mmput 返回 0。
// 名称：do_task_stat
// 地址：0xc04c7510
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
do_task_stat(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,uint param_5)

{
  undefined1 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  uint uStack_e4;
  int iStack_d8;
  int iStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined1 *puStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_5c [4];
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  if (*param_4 == 0x200) {
    uVar1 = 0x53;
  }
  else {
    uVar1 = *(&PTR_s_R__running__c06d5794)[0x20 - LZCOUNT((*param_4 | param_4[0x66]) & 0x3f)];
  }
  uVar4 = ptrace_may_access(param_4,0xd);
  uVar5 = get_task_mm(param_4);
  uStack_70 = uVar4;
  if (uVar5 == 0) {
    __get_task_comm(auStack_38,0x10,param_4);
    uStack_50 = 0;
    uStack_58 = 0;
    uStack_4c = 0;
    uStack_54 = 0;
    uStack_48 = uVar5;
    uStack_44 = uVar5;
    uStack_40 = uVar5;
    uStack_3c = uVar5;
    iVar6 = __lock_task_sighand(param_4,auStack_5c);
    uStack_6c = 0;
    if (iVar6 == 0) {
      iStack_d4 = 0;
      iStack_78 = -1;
      iStack_74 = -1;
      iStack_a0 = -1;
      iStack_9c = -1;
      uStack_80 = 0;
      iStack_7c = 0;
      iStack_b8 = 0;
      iStack_b4 = 0;
      uVar17 = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      iStack_b0 = -1;
      iStack_ac = -1;
      uVar9 = 0;
      uVar10 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      iStack_c8 = 0;
      uStack_a8 = 0;
      uStack_68 = uStack_6c;
      uStack_64 = uStack_6c;
    }
    else {
LAB_c04c7646:
      uStack_64 = 0;
      uVar12 = param_4[0xce];
      uVar7 = uVar12;
      uStack_68 = uStack_64;
      if (*(int *)(uVar12 + 0x120) == 0) goto LAB_c04c75be;
LAB_c04c7652:
      uVar9 = tty_get_pgrp();
      iStack_78 = pid_nr_ns(uVar9,param_2);
      put_pid(uVar9);
      uVar14 = tty_devnum(*(undefined4 *)(uVar12 + 0x120));
      iStack_74 = iStack_78 >> 0x1f;
      uVar7 = param_4[0xce];
      uStack_80 = (uVar14 & 0xfff00) << 0xc | (uVar14 >> 0x14) << 8 | uVar14 & 0xff;
      iStack_7c = (int)uStack_80 >> 0x1f;
LAB_c04c7696:
      iStack_c8 = *(int *)(uVar7 + 8);
      collect_sigign_sigcatch(param_4,&uStack_48,&uStack_40);
      uStack_a8 = *(undefined4 *)(uVar12 + 0x180);
      uVar9 = *(undefined4 *)(uVar12 + 0x184);
      uStack_98 = *(uint *)(uVar12 + 0x138);
      uStack_94 = *(uint *)(uVar12 + 0x13c);
      uStack_90 = *(uint *)(uVar12 + 0x140);
      uStack_8c = *(uint *)(uVar12 + 0x144);
      uStack_88 = *(uint *)(uVar12 + 0x150);
      uStack_84 = *(uint *)(uVar12 + 0x154);
      uVar10 = *(undefined4 *)(uVar12 + 0x208);
      if (param_5 == 0) {
        uVar17 = 0;
        uStack_d0 = param_5;
        uStack_cc = param_5;
      }
      else {
        iVar6 = 0;
        iVar11 = 0;
        lVar3 = 0;
        puVar13 = param_4;
        do {
          iVar6 = iVar6 + puVar13[0xb3];
          iVar11 = iVar11 + puVar13[0xb2];
          lVar15 = task_gtime(puVar13);
          puVar13 = (uint *)(puVar13[0x90] - 0x240);
          lVar3 = lVar15 + lVar3;
        } while (param_4 != puVar13);
        uStack_d0 = *(int *)(uVar12 + 0x178) + iVar11;
        uStack_cc = iVar6 + *(int *)(uVar12 + 0x17c);
        thread_group_cputime_adjusted(param_4,&uStack_58,&uStack_50);
        uVar17 = lVar3 + *(longlong *)(uVar12 + 0x148);
      }
      iStack_a0 = __task_pid_nr_ns(param_4,2,param_2);
      iStack_b8 = __task_pid_nr_ns(param_4[0x7c],4,param_2);
      iStack_b0 = __task_pid_nr_ns(param_4,1,param_2);
      iStack_b4 = iStack_b8 >> 0x1f;
      iStack_ac = iStack_b0 >> 0x1f;
      iStack_9c = iStack_a0 >> 0x1f;
      iStack_d4 = iStack_c8 >> 0x1f;
    }
    iStack_d8 = iStack_c8;
    if (uVar4 == 0) goto LAB_c04c7d58;
    uVar7 = (param_5 ^ 1) & 1;
    if (iStack_c8 < 2) {
      uVar7 = 1;
    }
    if (uVar7 != 0) goto LAB_c04c7e8a;
    uStack_70 = 0;
  }
  else {
    uStack_6c = task_vsize();
    if (uVar4 == 0) {
      __get_task_comm(auStack_38,0x10,param_4);
      uStack_50 = 0;
      uStack_58 = 0;
      uStack_4c = 0;
      uStack_54 = 0;
      uStack_48 = uVar4;
      uStack_44 = uVar4;
      uStack_40 = uVar4;
      uStack_3c = uVar4;
      iVar6 = __lock_task_sighand(param_4,auStack_5c);
      uStack_68 = 0;
      if (iVar6 != 0) goto LAB_c04c7646;
      iStack_d8 = 0;
      iStack_d4 = 0;
      iStack_78 = -1;
      iStack_74 = -1;
      uStack_80 = 0;
      iStack_7c = 0;
      iStack_b8 = 0;
      iStack_b4 = 0;
      uVar17 = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      iStack_a0 = -1;
      iStack_9c = -1;
      iStack_b0 = -1;
      iStack_ac = -1;
      uVar9 = 0;
      uVar10 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_a8 = 0;
      uStack_64 = uStack_68;
    }
    else {
      if (((param_4[3] & 0x204) == 0) || (uVar7 = param_4[1], uVar7 == 0)) {
        uStack_68 = 0;
        uStack_64 = uStack_68;
      }
      else {
        uStack_68 = *(undefined4 *)(uVar7 + 0x1fe4);
        uStack_64 = *(undefined4 *)(uVar7 + 0x1fec);
      }
      __get_task_comm(auStack_38,0x10,param_4);
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_58 = 0;
      uStack_4c = 0;
      uStack_54 = 0;
      iVar6 = __lock_task_sighand(param_4,auStack_5c);
      if (iVar6 != 0) {
        uVar12 = param_4[0xce];
        uVar7 = uVar12;
        if (*(int *)(uVar12 + 0x120) != 0) goto LAB_c04c7652;
LAB_c04c75be:
        iStack_78 = -1;
        iStack_74 = -1;
        uStack_80 = 0;
        iStack_7c = 0;
        uVar12 = uVar7;
        goto LAB_c04c7696;
      }
      iStack_d8 = 0;
      iStack_d4 = 0;
      iStack_78 = -1;
      iStack_74 = -1;
      uStack_80 = 0;
      iStack_7c = 0;
      iStack_b8 = 0;
      iStack_b4 = 0;
      uVar17 = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      iStack_a0 = -1;
      iStack_9c = -1;
      iStack_b0 = -1;
      iStack_ac = -1;
      uVar9 = 0;
      uVar10 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_a8 = 0;
LAB_c04c7e8a:
      uStack_70 = get_wchan(param_4);
    }
LAB_c04c7d58:
    if (param_5 == 0) {
      uStack_d0 = param_4[0xb2];
      uStack_cc = param_4[0xb3];
      task_cputime_adjusted(param_4,&uStack_58,&uStack_50);
      uVar17 = task_gtime(param_4);
    }
  }
  uStack_e4 = (uint)(uVar17 >> 0x20);
  puStack_bc = auStack_38;
  iVar6 = task_prio(param_4);
  uVar7 = param_4[7];
  uVar16 = nsec_to_clock_t(param_4[0xb0],param_4[0xb1]);
  uVar8 = pid_nr_ns(param_3,param_2);
  seq_printf(param_1,"%d (%s) %c",uVar8,puStack_bc,uVar1);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,iStack_b8,iStack_b4);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,iStack_b0,iStack_ac);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,iStack_a0,iStack_9c);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,uStack_80,iStack_7c);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,iStack_78,iStack_74);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,param_4[3],0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_d0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_a8,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_cc,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uVar9,0);
  uVar2 = (ulonglong)uStack_58 * 0xd6bf94d5 + ((ulonglong)uStack_58 * 0xe57a42bd >> 0x20);
  uVar12 = (uint)(uVar2 >> 0x20);
  uVar14 = (uint)((ulonglong)uStack_54 * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  uVar2 = (ulonglong)uStack_54 * 0xd6bf94d5 +
          (ulonglong)CONCAT14(CARRY4(uVar14,uVar12),uVar14 + uVar12) >> 0x17;
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar2,(int)(uVar2 >> 0x20));
  uVar2 = (ulonglong)uStack_50 * 0xd6bf94d5 + ((ulonglong)uStack_50 * 0xe57a42bd >> 0x20);
  uVar12 = (uint)(uVar2 >> 0x20);
  uVar14 = (uint)((ulonglong)uStack_4c * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  uVar2 = (ulonglong)uStack_4c * 0xd6bf94d5 +
          (ulonglong)CONCAT14(CARRY4(uVar14,uVar12),uVar14 + uVar12) >> 0x17;
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar2,(int)(uVar2 >> 0x20));
  uVar2 = (ulonglong)uStack_98 * 0xd6bf94d5 + ((ulonglong)uStack_98 * 0xe57a42bd >> 0x20);
  uVar12 = (uint)(uVar2 >> 0x20);
  uVar14 = (uint)((ulonglong)uStack_94 * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  uVar2 = (ulonglong)uStack_94 * 0xd6bf94d5 +
          (ulonglong)CONCAT14(CARRY4(uVar14,uVar12),uVar14 + uVar12) >> 0x17;
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,(int)uVar2,(int)(uVar2 >> 0x20));
  uVar2 = (ulonglong)uStack_90 * 0xd6bf94d5 + ((ulonglong)uStack_90 * 0xe57a42bd >> 0x20);
  uVar12 = (uint)(uVar2 >> 0x20);
  uVar14 = (uint)((ulonglong)uStack_8c * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
  uVar2 = (ulonglong)uStack_8c * 0xd6bf94d5 +
          (ulonglong)CONCAT14(CARRY4(uVar14,uVar12),uVar14 + uVar12) >> 0x17;
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,(int)uVar2,(int)(uVar2 >> 0x20));
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,iVar6,iVar6 >> 0x1f);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,uVar7 - 0x78,(int)(uVar7 - 0x78) >> 0x1f);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,iStack_d8,iStack_d4);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_6c,0);
  if (uVar5 == 0) {
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,0,0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,uVar10,0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,0,0);
    uVar9 = 0;
LAB_c04c7a60:
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,uVar9,0);
    if (uVar5 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar4 & 1;
    }
    uVar9 = 0;
  }
  else {
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,
                        *(int *)(uVar5 + 0x148) + *(int *)(uVar5 + 0x144) + *(int *)(uVar5 + 0x150),
                        0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,uVar10,0);
    if (uVar4 == 0) {
      seq_put_decimal_ull(param_1,&DAT_c076b2f8,1,0);
      uVar9 = 1;
      goto LAB_c04c7a60;
    }
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x70),0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x74),0);
    uVar9 = *(undefined4 *)(uVar5 + 0x88);
    uVar7 = uVar4;
  }
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uVar9,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_68,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_64,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,param_4[0xd8] & 0x7fffffff,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,param_4[0xd0] & 0x7fffffff,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_48 & 0x7fffffff,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,uStack_40 & 0x7fffffff,0);
  if (uStack_70 == 0) {
    seq_puts(param_1," 0");
  }
  else {
    seq_puts(param_1,&DAT_c0757528);
  }
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,0,0);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,param_4[0x68],(int)param_4[0x68] >> 0x1f);
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,param_4[9],0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,param_4[0x50],0);
  if (param_4[0x112] == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = __delayacct_blkio_ticks(param_4);
  }
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uVar17 = (uVar17 & 0xffffffff) * 0xd6bf94d5 + ((uVar17 & 0xffffffff) * 0xe57a42bd >> 0x20);
  uVar12 = (uint)(uVar17 >> 0x20);
  uVar14 = (uint)((ulonglong)uStack_e4 * 0xe57a42bd + (uVar17 & 0xffffffff) >> 0x20);
  uVar17 = (ulonglong)uStack_e4 * 0xd6bf94d5 +
           (ulonglong)CONCAT14(CARRY4(uVar14,uVar12),uVar14 + uVar12) >> 0x17;
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar17,(int)(uVar17 >> 0x20));
  uVar17 = (ulonglong)uStack_88 * 0xd6bf94d5 + ((ulonglong)uStack_88 * 0xe57a42bd >> 0x20);
  uVar12 = (uint)(uVar17 >> 0x20);
  uVar14 = (uint)((ulonglong)uStack_84 * 0xe57a42bd + (uVar17 & 0xffffffff) >> 0x20);
  uVar17 = (ulonglong)uStack_84 * 0xd6bf94d5 +
           (ulonglong)CONCAT14(CARRY4(uVar14,uVar12),uVar14 + uVar12) >> 0x17;
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,(int)uVar17,(int)(uVar17 >> 0x20));
  if (uVar7 == 0) {
    seq_puts(param_1," 0 0 0 0 0 0 0");
    if (uVar4 == 0) {
      seq_puts(param_1," 0");
      goto LAB_c04c7ce0;
    }
  }
  else {
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x78),0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x7c),0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x80),0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x8c),0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x90),0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x94),0);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*(undefined4 *)(uVar5 + 0x98),0);
  }
  seq_put_decimal_ll(param_1,&DAT_c076b2f8,param_4[0x67],(int)param_4[0x67] >> 0x1f);
LAB_c04c7ce0:
  seq_putc(param_1,10);
  if (uVar5 != 0) {
    mmput(uVar5);
  }
  return 0;
}
