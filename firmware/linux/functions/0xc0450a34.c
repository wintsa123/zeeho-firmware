// 功能：执行 FUTEX_REQUEUE/WAKE_OP 等重排队：锁住源和目标 futex 哈希桶，解锁对应等待队列，把等待者从源队列迁移到目标队列或唤醒，并检查 PI 相关限制。
// 名称：futex_requeue
// 地址：0xc0450a34
// 组件：Linux
// 反编译器：Ghidra 12.2

char * futex_requeue(int param_1,char *param_2,int param_3,uint param_4,uint param_5,int *param_6,
                    int param_7)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int extraout_r2;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 uStack_70;
  uint uStack_6c;
  char *pcStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  char *pcStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_50 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  puStack_44 = &uStack_48;
  uStack_48 = 1;
  if (-1 < (int)(param_4 | param_5)) {
    if (param_7 == 0) {
LAB_c0450a6c:
      uVar10 = (uint)param_2 & 1;
      uStack_5c = (uint)&uStack_70 & 0xffffe000;
      pcStack_68 = (char *)0x0;
LAB_c0450a80:
      do {
        pcVar1 = (char *)get_futex_key(param_1,uVar10,&iStack_40,0);
        if (pcVar1 != (char *)0x0) {
          return pcVar1;
        }
        pcVar1 = (char *)get_futex_key(param_3,uVar10,&iStack_34,param_7);
        if (pcVar1 != (char *)0x0) {
          drop_futex_key_refs(&iStack_40);
          return pcVar1;
        }
        if ((((param_7 != 0) && (iStack_34 == iStack_40)) && (iStack_30 == iStack_3c)) &&
           (iStack_2c == iStack_38)) {
          pcVar1 = (char *)0xffffffea;
LAB_c0450c38:
          drop_futex_key_refs(&iStack_34);
          drop_futex_key_refs(&iStack_40);
          return pcVar1;
        }
        iVar2 = hash_futex(&iStack_40);
        iStack_64 = hash_futex(&iStack_34);
        do {
          if (param_6 == (int *)0x0) {
LAB_c0450ae8:
            if (param_7 == 0) {
LAB_c0450dae:
              puVar8 = *(undefined4 **)(iVar2 + 4);
              puVar7 = (undefined4 *)*puVar8;
              if (((undefined4 *)(iVar2 + 4) != puVar8) &&
                 ((int)((int)pcStack_68 - param_4) < (int)param_5)) {
LAB_c0450c88:
                uStack_5c = iStack_64 + 4;
                pcVar1 = (char *)0x0;
                pcStack_58 = "kernel/futex.c";
                pcVar11 = pcStack_68;
                iStack_60 = iVar2;
                goto LAB_c0450cba;
              }
            }
            else if ((int)((int)pcStack_68 - param_4) < (int)param_5) {
              iVar3 = get_futex_value_locked(&iStack_4c,param_3);
              if (iVar3 == 0) {
                iVar3 = futex_top_waiter(iVar2,&iStack_40);
                if (iVar3 == 0) {
                  puVar8 = *(undefined4 **)(iVar2 + 4);
                  puVar7 = (undefined4 *)*puVar8;
                  if ((undefined4 *)(iVar2 + 4) != puVar8) goto LAB_c0450c88;
                  goto LAB_c0450e6e;
                }
                piVar4 = *(int **)(iVar3 + 0x30);
                if (((piVar4 == (int *)0x0) || (*piVar4 != iStack_34)) ||
                   ((piVar4[1] != iStack_30 || (piVar4[2] != iStack_2c)))) {
                  pcVar1 = (char *)0xffffffea;
                  pcVar11 = pcStack_68;
                  iStack_60 = iVar2;
                  goto LAB_c0450b2e;
                }
                iStack_60 = iVar3;
                pcStack_58 = (char *)__task_pid_nr_ns(*(undefined4 *)(iVar3 + 0x14),0,0);
                uStack_6c = param_5;
                uStack_70 = *(undefined4 *)(iVar3 + 0x14);
                pcVar1 = (char *)futex_lock_pi_atomic(param_3,iStack_64,&iStack_34,&iStack_50);
                if (pcVar1 == (char *)0x1) {
                  get_futex_key_refs(&iStack_34);
                  iVar3 = iStack_60;
                  *(int *)(iStack_60 + 0x1c) = iStack_34;
                  *(int *)(iStack_60 + 0x20) = iStack_30;
                  *(int *)(iStack_60 + 0x24) = iStack_2c;
                  __unqueue_futex(iStack_60);
                  if (*(int *)(iVar3 + 0x2c) == 0) {
                    warn_slowpath_null("kernel/futex.c",0x677);
                  }
                  *(undefined4 *)(iStack_60 + 0x2c) = 0;
                  *(int *)(iStack_60 + 0x18) = iStack_64 + 4;
                  wake_up_state(*(undefined4 *)(iStack_60 + 0x14),3);
                  pcVar1 = pcStack_58;
                }
                if (0 < (int)pcVar1) {
                  if (iStack_50 != 0) {
                    warn_slowpath_null("kernel/futex.c",0x747);
                  }
                  uVar13 = futex_top_waiter(iStack_64,&iStack_34);
                  pcStack_68 = pcStack_68 + 1;
                  if ((int)uVar13 == 0) {
                    pcVar1 = (char *)attach_to_pi_owner(pcVar1,(int)((ulonglong)uVar13 >> 0x20),
                                                        &iStack_50);
                  }
                  else {
                    pcVar1 = (char *)attach_to_pi_state(pcVar1,*(undefined4 *)((int)uVar13 + 0x28));
                  }
                }
                if (pcVar1 == (char *)0xfffffff5) {
                  drop_futex_key_refs(&iStack_34);
                  drop_futex_key_refs(&iStack_40);
                  _cond_resched();
                  goto LAB_c0450a80;
                }
                if (pcVar1 == (char *)0x0) goto LAB_c0450dae;
                if (pcVar1 != (char *)0xfffffff2) {
                  pcVar11 = pcStack_68;
                  iStack_60 = iVar2;
                  goto LAB_c0450b2e;
                }
              }
              drop_futex_key_refs(&iStack_34);
              drop_futex_key_refs(&iStack_40);
              pcVar1 = (char *)fault_in_user_writeable(param_3);
              if (pcVar1 != (char *)0x0) {
                return pcVar1;
              }
              goto LAB_c0450a80;
            }
LAB_c0450e6e:
            pcVar1 = (char *)0x0;
            pcVar11 = pcStack_68;
            iStack_60 = iVar2;
            goto LAB_c0450d5e;
          }
          iVar3 = get_futex_value_locked(&iStack_4c,param_1);
          if (iVar3 == 0) {
            if (*param_6 == iStack_4c) goto LAB_c0450ae8;
            pcVar1 = (char *)0xfffffff5;
            pcVar11 = pcStack_68;
            iStack_60 = iVar2;
            goto LAB_c0450b2e;
          }
          pcVar1 = (char *)__get_user_4(param_1,*(int *)(uStack_5c + 8) + -1);
          if (pcVar1 != (char *)0x0) goto LAB_c0450c38;
          iStack_4c = extraout_r2;
        } while (uVar10 == 0);
        drop_futex_key_refs(&iStack_34);
        drop_futex_key_refs(&iStack_40);
      } while( true );
    }
    if (param_1 != param_3) {
      if (*(int *)(*(int *)(((uint)&uStack_70 & 0xffffe000) + 0xc) + 0x430) == 0) {
        pcStack_68 = param_2;
        iVar2 = refill_pi_state_cache_part_0();
        param_2 = pcStack_68;
        if (iVar2 != 0) {
          return (char *)0xfffffff4;
        }
      }
      if (param_4 == 1) goto LAB_c0450a6c;
    }
  }
  return (char *)0xffffffea;
LAB_c0450cba:
  puVar5 = puVar7;
  puVar7 = puVar8 + -3;
  piVar4 = puVar8 + 4;
  if ((((piVar4 != (int *)0x0) && (puVar8[4] == iStack_40)) && (puVar8[5] == iStack_3c)) &&
     (puVar8[6] == iStack_38)) {
    if (param_7 == 0) {
      if (puVar8[8] == 0) goto LAB_c0450ce4;
    }
    else if (puVar8[8] != 0) {
LAB_c0450ce4:
      if (puVar8[7] == 0) {
        pcVar11 = pcVar11 + 1;
        if ((int)param_4 < (int)pcVar11) {
          if (param_7 != 0) goto LAB_c0450cfa;
        }
        else {
          if (param_7 == 0) {
            mark_wake_futex(&uStack_48,puVar7);
            goto LAB_c0450ca0;
          }
LAB_c0450cfa:
          piVar6 = (int *)puVar8[9];
          if (((piVar6 == (int *)0x0) || (*piVar6 != iStack_34)) ||
             ((piVar6[1] != iStack_30 || (piVar6[2] != iStack_2c)))) goto LAB_c0450d6c;
          piVar6 = (int *)(iStack_50 + 0x18);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar12 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar12);
          *piVar6 = *piVar6 + 1;
          puVar8[7] = iStack_50;
          piStack_54 = piVar4;
          pcVar1 = (char *)rt_mutex_start_proxy_lock(iStack_50 + 8,puVar8[8],puVar8[2]);
          if (pcVar1 == (char *)0x1) {
            get_futex_key_refs(&iStack_34);
            *piStack_54 = iStack_34;
            piStack_54[1] = iStack_30;
            piStack_54[2] = iStack_2c;
            __unqueue_futex(puVar7);
            if (puVar8[8] == 0) {
              warn_slowpath_null(pcStack_58,0x677);
            }
            puVar8[8] = 0;
            puVar8[3] = uStack_5c;
            pcStack_68 = pcStack_68 + 1;
            wake_up_state(puVar8[2],3);
            goto LAB_c0450ca0;
          }
          piVar4 = piStack_54;
          if (pcVar1 != (char *)0x0) {
            puVar8[7] = 0;
            put_pi_state(iStack_50);
            goto LAB_c0450d5e;
          }
        }
        piStack_54 = piVar4;
        if (iStack_60 != iStack_64) {
          plist_del(puVar7,(undefined4 *)(iVar2 + 4));
          plist_add(puVar7,uStack_5c);
          puVar8[3] = uStack_5c;
        }
        pcStack_68 = pcStack_68 + 1;
        get_futex_key_refs(&iStack_34);
        *piStack_54 = iStack_34;
        piStack_54[1] = iStack_30;
        piStack_54[2] = iStack_2c;
        goto LAB_c0450ca0;
      }
    }
LAB_c0450d6c:
    pcVar1 = (char *)0xffffffea;
LAB_c0450d5e:
    put_pi_state(iStack_50);
LAB_c0450b2e:
    wake_up_q(&uStack_48);
    pcVar9 = pcStack_68 + -1;
    if (-1 < (int)(pcStack_68 + -1)) {
      do {
        drop_futex_key_refs(&iStack_40);
        bVar12 = pcVar9 != (char *)0x0;
        pcVar9 = pcVar9 + -1;
      } while (bVar12);
    }
    if (pcVar1 != (char *)0x0) {
      pcVar11 = pcVar1;
    }
    drop_futex_key_refs(&iStack_34);
    drop_futex_key_refs(&iStack_40);
    return pcVar11;
  }
LAB_c0450ca0:
  if (((undefined4 *)(iVar2 + 4) == puVar5) || ((int)param_5 <= (int)((int)pcVar11 - param_4)))
  goto LAB_c0450d5e;
  puVar7 = (undefined4 *)*puVar5;
  puVar8 = puVar5;
  goto LAB_c0450cba;
}
