// 功能：对 inode 执行 POSIX 文件锁加锁/解锁（核心实现）：取/创建 inode->i_flc_ctx；按 fl_type 区分加锁与 F_UNLCK；加锁时分配两把临时锁（locks_alloc_lock）用于记录被分割/合并的区间，遍历 inode 上 POSIX 锁链表，用 posix_locks_conflict 判断冲突、对同 owner 且区间相接的锁做合并/截断（调整 fl_start/fl_end），无冲突时把请求锁锁入链表（locks_insert_lock_ctx）并唤醒阻塞者；有冲突时若允许等待则 __locks_insert_block 插入阻塞链返回等待，否则返回 -EAGAIN；解锁时遍历锁链表删除或缩短重叠锁区间并 locks_wake_up_blocks 唤醒等待者；清理时 locks_dispose_list/locks_free_lock 释放临时锁，返回 0 或错误
// 名称：posix_lock_inode
// 地址：0xc04bf7f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04bfbd2) */
/* WARNING: Removing unreachable block (ram,0xc04bfbdc) */
/* WARNING: Heritage AFTER dead removal. Example location: r0xc0819ce8 : 0xc04bf886 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 posix_lock_inode(int param_1,int *****param_2,int param_3)

{
  bool bVar1;
  int *****pppppiVar2;
  int iVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  int *****pppppiVar6;
  int *****pppppiVar7;
  int ****ppppiVar8;
  int *piVar9;
  int ****ppppiVar10;
  undefined4 uVar11;
  int *****pppppiVar12;
  int ****ppppiVar13;
  int *****pppppiVar14;
  int iVar15;
  int ****ppppiVar16;
  int ****ppppiVar17;
  int ****ppppiVar18;
  int *****pppppiVar19;
  int *****pppppiVar20;
  int *piVar21;
  bool bVar22;
  int *****pppppiStack_60;
  int *****pppppiStack_5c;
  int *****pppppiStack_54;
  int *****pppppiStack_30;
  int *****pppppiStack_2c;

  pppppiStack_30 = (int *****)&pppppiStack_30;
  iVar15 = *(int *)(param_1 + 0xc0);
  pppppiStack_2c = pppppiStack_30;
  if ((iVar15 == 0) &&
     ((*(char *)(param_2 + 9) == '\x02' || (iVar15 = locks_get_lock_context_part_0(), iVar15 == 0)))
     ) {
    if (*(char *)(param_2 + 9) == '\x02') {
      uVar11 = 0;
    }
    else {
      uVar11 = 0xfffffff4;
    }
    return uVar11;
  }
  if (((uint)param_2[8] & 8) == 0) {
    if (((*(char *)(param_2 + 9) == '\x02') &&
        (param_2[0x11] == (int ****)0x0 && param_2[0x10] == (int ****)0x0)) &&
       (param_2[0x13] == (int ****)0x7fffffff && param_2[0x12] == (int ****)0xffffffff)) {
      pppppiStack_60 = (int *****)0x0;
      pppppiStack_5c = (int *****)0x0;
    }
    else {
      pppppiStack_60 = (int *****)locks_alloc_lock();
      pppppiStack_5c = (int *****)locks_alloc_lock();
    }
  }
  else {
    pppppiStack_60 = (int *****)0x0;
    pppppiStack_5c = (int *****)0x0;
  }
  DAT_c0819ce8 = DAT_c0819ce8 + 1;
  if (*(char *)(param_2 + 9) == '\x02') {
LAB_c04bf8d8:
    if (-1 < (int)param_2[8] << 0x1c) {
      pppppiVar19 = (int *****)(iVar15 + 8);
      pppppiVar6 = (int *****)*pppppiVar19;
      while (pppppiVar12 = pppppiVar6 + -1, pppppiVar19 != pppppiVar6) {
        ppppiVar5 = param_2[0x18];
        if ((ppppiVar5 == (int ****)0x0) || (*ppppiVar5 == (int ***)0x0)) {
          if (param_2[7] == pppppiVar12[7]) goto LAB_c04bf914;
        }
        else if ((ppppiVar5 == pppppiVar12[0x18]) &&
                (iVar15 = (*(code *)*ppppiVar5)(param_2,pppppiVar12), iVar15 != 0)) {
LAB_c04bf914:
          pppppiVar6 = pppppiVar12 + 1;
          if (pppppiVar6 != pppppiVar19) {
            bVar1 = false;
            pppppiStack_54 = (int *****)0x0;
            pppppiVar7 = (int *****)*pppppiVar6;
            goto LAB_c04bf930;
          }
          pppppiVar6 = pppppiVar19;
          goto LAB_c04bfcac;
        }
        pppppiVar6 = (int *****)pppppiVar12[1];
      }
LAB_c04bfca8:
      pppppiVar6 = pppppiVar12 + 1;
LAB_c04bfcac:
      pppppiVar14 = (int *****)0x0;
      pppppiStack_54 = (int *****)0x0;
      goto LAB_c04bf94e;
    }
  }
  else {
    ppppiVar5 = (int ****)(iVar15 + 8);
    pppppiVar12 = (int *****)(*ppppiVar5 + -1);
    if (ppppiVar5 != (int ****)*ppppiVar5) {
      do {
        iVar3 = posix_locks_conflict(param_2,pppppiVar12);
        if (iVar3 != 0) {
          if (param_3 != 0) {
            locks_copy_conflock(param_3,pppppiVar12);
          }
          if ((int)param_2[8] << 0x18 < 0) {
            if (-1 < (int)param_2[8] << 0x15) {
              ppppiVar5 = pppppiVar12[0x18];
              iVar15 = 0xc;
              pppppiVar19 = pppppiVar12;
LAB_c04bfa78:
              if (ppppiVar5 == (int ****)0x0) goto LAB_c04bfb06;
LAB_c04bfa7c:
              if (ppppiVar5[1] == (int ***)0x0) goto LAB_c04bfb06;
              iVar3 = (*(code *)ppppiVar5[1])(pppppiVar19);
              piVar9 = *(int **)(((uint)(iVar3 * 0x61c88647) >> 0x19) * 4 + -0x3f7bb664);
              if (piVar9 != (int *)0x0) {
                do {
                  piVar21 = piVar9 + -3;
                  if (piVar21 == (int *)0x0) break;
                  ppppiVar5 = (int ****)piVar9[0x15];
                  if ((ppppiVar5 == (int ****)0x0) || (*ppppiVar5 == (int ***)0x0)) {
                    if ((int ****)piVar9[4] == pppppiVar19[7]) goto LAB_c04bfac2;
LAB_c04bfa9c:
                    piVar9 = (int *)*piVar9;
                  }
                  else {
                    if ((ppppiVar5 != pppppiVar19[0x18]) ||
                       (iVar3 = (*(code *)*ppppiVar5)(piVar21,pppppiVar19), iVar3 == 0))
                    goto LAB_c04bfa9c;
LAB_c04bfac2:
                    pppppiVar19 = (int *****)*piVar21;
                    if ((pppppiVar19 == (int *****)0x0) || (iVar15 = iVar15 + -1, iVar15 == 0))
                    break;
                    ppppiVar10 = param_2[0x18];
                    if ((ppppiVar10 == (int ****)0x0) || (*ppppiVar10 == (int ***)0x0)) {
                      if (param_2[7] == pppppiVar19[7]) goto LAB_c04bfaee;
                    }
                    else {
                      ppppiVar5 = pppppiVar19[0x18];
                      if (ppppiVar10 != ppppiVar5) goto LAB_c04bfa78;
                      iVar3 = (*(code *)*ppppiVar10)(param_2,pppppiVar19);
                      if (iVar3 != 0) {
LAB_c04bfaee:
                        uVar11 = 0xffffffdd;
                        goto LAB_c04bf878;
                      }
                    }
                    ppppiVar5 = pppppiVar19[0x18];
                    if (ppppiVar5 != (int ****)0x0) goto LAB_c04bfa7c;
LAB_c04bfb06:
                    piVar9 = *(int **)(((uint)((int)pppppiVar19[7] * 0x61c88647) >> 0x19) * 4 +
                                      -0x3f7bb664);
                  }
                  if (piVar9 == (int *)0x0) break;
                } while( true );
              }
            }
            __locks_insert_block(pppppiVar12,param_2);
            uVar11 = 1;
          }
          else {
            uVar11 = 0xfffffff5;
          }
          goto LAB_c04bf878;
        }
        pppppiVar19 = pppppiVar12 + 1;
        pppppiVar12 = (int *****)(*pppppiVar19 + -1);
      } while (ppppiVar5 != *pppppiVar19);
      goto LAB_c04bf8d8;
    }
    if (-1 < (int)param_2[8] << 0x1c) goto LAB_c04bfca8;
  }
  goto LAB_c04bf9ac;
LAB_c04bf930:
  do {
    pppppiVar2 = pppppiStack_60;
    pppppiVar20 = pppppiVar7 + -1;
    ppppiVar5 = param_2[0x18];
    if ((ppppiVar5 == (int ****)0x0) || (*ppppiVar5 == (int ***)0x0)) {
      if (param_2[7] == pppppiVar12[7]) goto LAB_c04bf9b8;
LAB_c04bf944:
      pppppiVar14 = (int *****)0x0;
      goto LAB_c04bf94a;
    }
    if (ppppiVar5 != pppppiVar12[0x18]) goto LAB_c04bf944;
    iVar15 = (*(code *)*ppppiVar5)(param_2,pppppiVar12);
    if (iVar15 == 0) {
      pppppiVar14 = (int *****)0x0;
      goto LAB_c04bf94a;
    }
LAB_c04bf9b8:
    if (*(char *)(pppppiVar12 + 9) == *(char *)(param_2 + 9)) {
      ppppiVar5 = param_2[0x10];
      ppppiVar10 = param_2[0x11];
      ppppiVar4 = pppppiVar12[0x12];
      ppppiVar8 = pppppiVar12[0x13];
      iVar15 = (int)ppppiVar10 + ((ppppiVar5 != (int ****)0x0) - 1);
      bVar22 = ppppiVar4 < (int ****)((int)ppppiVar5 - 1U);
      if ((int)((int)ppppiVar8 + (-(uint)bVar22 - iVar15)) < 0 ==
          (SBORROW4((int)ppppiVar8,iVar15) != SBORROW4((int)ppppiVar8 - iVar15,(uint)bVar22))) {
        ppppiVar13 = pppppiVar12[0x10];
        ppppiVar16 = pppppiVar12[0x11];
        ppppiVar17 = param_2[0x12];
        ppppiVar18 = param_2[0x13];
        iVar15 = (int)ppppiVar16 + ((ppppiVar13 != (int ****)0x0) - 1);
        bVar22 = ppppiVar17 < (int ****)((int)ppppiVar13 - 1U);
        if ((int)((int)ppppiVar18 + (-(uint)bVar22 - iVar15)) < 0 !=
            (SBORROW4((int)ppppiVar18,iVar15) != SBORROW4((int)ppppiVar18 - iVar15,(uint)bVar22)))
        goto LAB_c04bf944;
        if ((int)((int)ppppiVar10 + (-(uint)(ppppiVar5 < ppppiVar13) - (int)ppppiVar16)) < 0 ==
            (SBORROW4((int)ppppiVar10,(int)ppppiVar16) !=
            SBORROW4((int)ppppiVar10 - (int)ppppiVar16,(uint)(ppppiVar5 < ppppiVar13)))) {
          param_2[0x10] = ppppiVar13;
          param_2[0x11] = ppppiVar16;
          ppppiVar4 = pppppiVar12[0x12];
          ppppiVar8 = pppppiVar12[0x13];
        }
        else {
          pppppiVar12[0x10] = ppppiVar5;
          pppppiVar12[0x11] = ppppiVar10;
          ppppiVar17 = param_2[0x12];
          ppppiVar18 = param_2[0x13];
        }
        if ((int)((int)ppppiVar8 + (-(uint)(ppppiVar4 < ppppiVar17) - (int)ppppiVar18)) < 0 ==
            (SBORROW4((int)ppppiVar8,(int)ppppiVar18) !=
            SBORROW4((int)ppppiVar8 - (int)ppppiVar18,(uint)(ppppiVar4 < ppppiVar17)))) {
          param_2[0x12] = ppppiVar4;
          param_2[0x13] = ppppiVar8;
        }
        else {
          pppppiVar12[0x12] = ppppiVar17;
          pppppiVar12[0x13] = ppppiVar18;
        }
        if (bVar1) {
LAB_c04bfc02:
          locks_unlink_lock_ctx(pppppiVar12);
          pppppiStack_30[1] = (int ****)pppppiVar6;
          pppppiVar12[1] = (int ****)pppppiStack_30;
          pppppiVar12[2] = (int ****)&pppppiStack_30;
          pppppiStack_30 = pppppiVar6;
        }
        else {
          bVar1 = true;
          param_2 = pppppiVar12;
        }
      }
    }
    else {
      ppppiVar5 = pppppiVar12[0x12];
      ppppiVar10 = pppppiVar12[0x13];
      ppppiVar4 = param_2[0x10];
      ppppiVar8 = param_2[0x11];
      if ((int)((int)ppppiVar10 + (-(uint)(ppppiVar5 < ppppiVar4) - (int)ppppiVar8)) < 0 ==
          (SBORROW4((int)ppppiVar10,(int)ppppiVar8) !=
          SBORROW4((int)ppppiVar10 - (int)ppppiVar8,(uint)(ppppiVar5 < ppppiVar4)))) {
        ppppiVar13 = pppppiVar12[0x10];
        ppppiVar16 = pppppiVar12[0x11];
        ppppiVar17 = param_2[0x12];
        ppppiVar18 = param_2[0x13];
        if ((int)((int)ppppiVar18 + (-(uint)(ppppiVar17 < ppppiVar13) - (int)ppppiVar16)) < 0 !=
            (SBORROW4((int)ppppiVar18,(int)ppppiVar16) !=
            SBORROW4((int)ppppiVar18 - (int)ppppiVar16,(uint)(ppppiVar17 < ppppiVar13))))
        goto LAB_c04bf944;
        pppppiVar14 = pppppiVar12;
        if (*(char *)(param_2 + 9) == '\x02') {
          if ((int)((int)ppppiVar16 + (-(uint)(ppppiVar13 < ppppiVar4) - (int)ppppiVar8)) < 0 !=
              (SBORROW4((int)ppppiVar16,(int)ppppiVar8) !=
              SBORROW4((int)ppppiVar16 - (int)ppppiVar8,(uint)(ppppiVar13 < ppppiVar4)))) {
            if ((int)((int)ppppiVar18 + (-(uint)(ppppiVar17 < ppppiVar5) - (int)ppppiVar10)) < 0 ==
                (SBORROW4((int)ppppiVar18,(int)ppppiVar10) !=
                SBORROW4((int)ppppiVar18 - (int)ppppiVar10,(uint)(ppppiVar17 < ppppiVar5)))) {
              bVar1 = true;
              pppppiStack_54 = pppppiVar12;
              goto LAB_c04bfa04;
            }
            uVar11 = 0;
            if (pppppiVar12 == (int *****)0x0) goto LAB_c04bf878;
            if (pppppiStack_5c != (int *****)0x0) goto LAB_c04bfcd4;
            goto LAB_c04bfc94;
          }
          if ((int)((int)ppppiVar18 + (-(uint)(ppppiVar17 < ppppiVar5) - (int)ppppiVar10)) < 0 ==
              (SBORROW4((int)ppppiVar18,(int)ppppiVar10) !=
              SBORROW4((int)ppppiVar18 - (int)ppppiVar10,(uint)(ppppiVar17 < ppppiVar5)))) {
LAB_c04bfbfc:
            bVar1 = true;
            goto LAB_c04bfc02;
          }
          bVar1 = pppppiVar12 != (int *****)0x0 && pppppiStack_54 == pppppiVar12;
          if (!(pppppiVar12 != (int *****)0x0 && pppppiStack_54 == pppppiVar12)) goto LAB_c04bf974;
LAB_c04bfc8a:
          if (pppppiStack_5c == (int *****)0x0) goto LAB_c04bfc94;
          goto LAB_c04bf94a;
        }
        if ((int)((int)ppppiVar16 + (-(uint)(ppppiVar13 < ppppiVar4) - (int)ppppiVar8)) < 0 ==
            (SBORROW4((int)ppppiVar16,(int)ppppiVar8) !=
            SBORROW4((int)ppppiVar16 - (int)ppppiVar8,(uint)(ppppiVar13 < ppppiVar4)))) {
          if ((int)((int)ppppiVar18 + (-(uint)(ppppiVar17 < ppppiVar5) - (int)ppppiVar10)) < 0 !=
              (SBORROW4((int)ppppiVar18,(int)ppppiVar10) !=
              SBORROW4((int)ppppiVar18 - (int)ppppiVar10,(uint)(ppppiVar17 < ppppiVar5)))) {
            bVar22 = pppppiStack_54 == pppppiVar12;
            goto LAB_c04bfc80;
          }
          if (bVar1) goto LAB_c04bfbfc;
          if (pppppiStack_60 == (int *****)0x0) {
            uVar11 = 0xffffffdb;
            goto LAB_c04bf878;
          }
          locks_copy_lock(pppppiStack_60,param_2);
          locks_insert_lock_ctx(pppppiStack_60,pppppiVar6);
          locks_unlink_lock_ctx(pppppiVar12);
          bVar1 = true;
          pppppiStack_60 = (int *****)0x0;
          pppppiStack_30[1] = (int ****)pppppiVar6;
          pppppiVar12[1] = (int ****)pppppiStack_30;
          pppppiVar12[2] = (int ****)&pppppiStack_30;
          param_2 = pppppiVar2;
          pppppiStack_30 = pppppiVar6;
        }
        else {
          if ((int)((int)ppppiVar18 + (-(uint)(ppppiVar17 < ppppiVar5) - (int)ppppiVar10)) < 0 !=
              (SBORROW4((int)ppppiVar18,(int)ppppiVar10) !=
              SBORROW4((int)ppppiVar18 - (int)ppppiVar10,(uint)(ppppiVar17 < ppppiVar5)))) {
            bVar22 = true;
            pppppiStack_54 = pppppiVar12;
LAB_c04bfc80:
            if (pppppiVar12 == (int *****)0x0) {
              bVar22 = false;
            }
            if (bVar22) goto LAB_c04bfc8a;
            if (!bVar1) goto LAB_c04bf958;
            goto LAB_c04bf974;
          }
          pppppiStack_54 = pppppiVar12;
        }
      }
    }
LAB_c04bfa04:
    bVar22 = pppppiVar7 != pppppiVar19;
    pppppiVar12 = pppppiVar20;
    pppppiVar6 = pppppiVar7;
    pppppiVar7 = (int *****)*pppppiVar7;
  } while (bVar22);
  pppppiVar14 = (int *****)0x0;
  pppppiVar6 = pppppiVar19;
LAB_c04bf94a:
  if (!bVar1) {
LAB_c04bf94e:
    if (*(char *)(param_2 + 9) == '\x02') {
      if (((uint)param_2[8] & 0x10) == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0xfffffffe;
      }
      goto LAB_c04bf878;
    }
LAB_c04bf958:
    pppppiVar12 = pppppiStack_60;
    if (pppppiStack_60 == (int *****)0x0) {
LAB_c04bfc94:
      uVar11 = 0xffffffdb;
      goto LAB_c04bf878;
    }
    locks_copy_lock(pppppiStack_60,param_2);
    locks_insert_lock_ctx(pppppiStack_60,pppppiVar6);
    pppppiStack_60 = (int *****)0x0;
  }
LAB_c04bf974:
  if (pppppiVar14 != (int *****)0x0) {
    if (pppppiStack_54 == pppppiVar14) {
LAB_c04bfcd4:
      locks_copy_lock(pppppiStack_5c,pppppiVar14);
      pppppiStack_54 = pppppiStack_5c;
      locks_insert_lock_ctx(pppppiStack_5c,pppppiVar12 + 1);
      pppppiStack_5c = (int *****)0x0;
    }
    ppppiVar10 = param_2[0x12];
    ppppiVar5 = param_2[0x13];
    pppppiVar14[0x10] = (int ****)((int)ppppiVar10 + 1);
    pppppiVar14[0x11] = (int ****)((int)ppppiVar5 + (uint)((int ****)0xfffffffe < ppppiVar10));
    locks_wake_up_blocks(pppppiVar14);
  }
  if (pppppiStack_54 != (int *****)0x0) {
    ppppiVar10 = param_2[0x10];
    ppppiVar5 = param_2[0x11];
    pppppiStack_54[0x12] = (int ****)((int)ppppiVar10 + -1);
    pppppiStack_54[0x13] = (int ****)((int)ppppiVar5 + ((ppppiVar10 != (int ****)0x0) - 1));
    locks_wake_up_blocks(pppppiStack_54);
  }
LAB_c04bf9ac:
  uVar11 = 0;
LAB_c04bf878:
  DAT_c0819ce8 = DAT_c0819ce8 + -1;
  if (pppppiStack_60 != (int *****)0x0) {
    locks_free_lock(pppppiStack_60);
  }
  if (pppppiStack_5c != (int *****)0x0) {
    locks_free_lock(pppppiStack_5c);
  }
  locks_dispose_list(&pppppiStack_30);
  return uVar11;
}
