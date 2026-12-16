// 功能：设置文件租约的主逻辑：校验权限（当前进程为 inode 属主或具备 capable(CAP_LEASE=0x1c)，否则 -EACCES(0xfffffff3)）与 inode 类型（须为普通文件 S_IFREG 0x8000，否则 -EINVAL）；cmd==F_UNLCK(2) 时统计租约并遍历 inode 租约链表按 file/owner 匹配后调用 lmops->lm_change/break 回调摘除并释放；加锁分支用 lease_alloc 构造租约，调用 check_conflicting_open 检查冲突打开、time_out_leases 清理过期、检查已有租约冲突并通过 lmops 回调/阻塞等待处理，成功后返回冲突锁或 0，失败用 locks_dispose_list/locks_free_lock 回滚；全程用 DAT_c0819ce8 计数与 down_write/up_write 串行化
// 名称：generic_setlease
// 地址：0xc04bf22c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04bf3fc) */
/* WARNING: Removing unreachable block (ram,0xc04bf48c) */
/* WARNING: Removing unreachable block (ram,0xc04bf47e) */
/* WARNING: Removing unreachable block (ram,0xc04bf4a8) */
/* WARNING: Removing unreachable block (ram,0xc04bf49a) */
/* WARNING: Type propagation algorithm not settling */

int * generic_setlease(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  int iVar9;
  int *piStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  puVar7 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
  piStack_40 = param_4;
  if ((*(int *)(*(int *)(*(int *)(((uint)&piStack_40 & 0xffffe000) + 0xc) + 0x308) + 0x1c) !=
       *(int *)(puVar7 + 2)) && (iVar6 = capable(0x1c), iVar6 == 0)) {
    return (int *)0xfffffff3;
  }
  if ((*puVar7 & 0xf000) != 0x8000) {
LAB_c04bf2f4:
    return (int *)&DAT_ffffffea;
  }
  if (1 < param_2) {
    if (param_2 == 2) {
      iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0xc0);
      if (iVar6 == 0) {
        return (int *)0xfffffff5;
      }
      DAT_c0819ce8 = DAT_c0819ce8 + 1;
      piVar8 = (int *)(iVar6 + 0x10);
      piVar5 = (int *)*piVar8;
      do {
        pppppppuStack_30 = &pppppppuStack_30;
        pppppppuStack_2c = &pppppppuStack_30;
        if (piVar8 == piVar5) {
LAB_c04bf3ba:
          piVar8 = (int *)0xfffffff5;
LAB_c04bf2d2:
          DAT_c0819ce8 = DAT_c0819ce8 + -1;
          locks_dispose_list(&pppppppuStack_30);
          return piVar8;
        }
        if ((param_1 == piVar5[0xe]) && (*piStack_40 == piVar5[6])) {
          if (piVar5 + -1 != (int *)0x0) {
            piVar8 = (int *)(**(code **)(piVar5[0x17] + 0x1c))(piVar5 + -1,2,&pppppppuStack_30);
            goto LAB_c04bf2d2;
          }
          goto LAB_c04bf3ba;
        }
        piVar5 = (int *)*piVar5;
      } while( true );
    }
    goto LAB_c04bf2f4;
  }
  if (param_2 < 0) goto LAB_c04bf2f4;
  piVar8 = (int *)*param_3;
  if (*(int *)(piVar8[0x18] + 0x18) == 0) {
    if (DAT_c0834795 == '\0') {
      DAT_c0834795 = 1;
      warn_slowpath_null("fs/locks.c",0x730);
      return (int *)&DAT_ffffffdb;
    }
    return (int *)&DAT_ffffffdb;
  }
  iStack_34 = *(int *)(param_1 + 0xc);
  uStack_3c = piVar8[8] & 4;
  iStack_38 = *(int *)(iStack_34 + 0x28);
  iVar6 = *(int *)(iStack_38 + 0xc0);
  pppppppuStack_30 = &pppppppuStack_30;
  pppppppuStack_2c = &pppppppuStack_30;
  if ((iVar6 == 0) && (iVar6 = locks_get_lock_context_part_0(iStack_38), iVar6 == 0)) {
    return (int *)&DAT_fffffff4;
  }
  if (uStack_3c != 0) {
    iVar9 = iStack_38 + 100;
    iVar4 = down_write_trylock(iVar9);
    if (iVar4 == 0) {
      return (int *)0xfffffff5;
    }
    if (param_2 != 0) {
      up_write(iVar9);
      if (DAT_c0834796 == '\0') {
        DAT_c0834796 = 1;
        warn_slowpath_null("fs/locks.c",0x69d);
        return (int *)&DAT_ffffffea;
      }
      goto LAB_c04bf2f4;
    }
  }
  DAT_c0819ce8 = DAT_c0819ce8 + 1;
  time_out_leases(iStack_38,&pppppppuStack_30);
  piVar2 = (int *)check_conflicting_open(iStack_34,param_2,piVar8[8]);
  piVar5 = piVar2;
  if (piVar2 != (int *)0x0) goto LAB_c04bf3c8;
  piVar1 = (int *)(iVar6 + 0x10);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
code_r0xc04bf4cc:
    locks_insert_lock_ctx(piVar8);
    piVar5 = (int *)check_conflicting_open(iStack_34,param_2,piVar8[8]);
    if (piVar5 != (int *)0x0) {
      locks_unlink_lock_ctx(piVar8);
      piVar2 = piVar5;
      goto LAB_c04bf3c8;
    }
  }
  else {
    do {
      if ((param_1 == piVar3[0xe]) && (piVar3[6] == piVar8[7])) {
        piVar5 = piVar3 + -1;
      }
      else if ((param_2 == 1) || (piVar3[7] << 0x16 < 0)) {
        piVar5 = (int *)((uint)piVar5 | 0xfffffff5);
        piVar2 = (int *)0xfffffff5;
        goto LAB_c04bf3c8;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar1 != piVar3);
    if (piVar5 == (int *)0x0) goto code_r0xc04bf4cc;
    piVar8 = (int *)(**(code **)(piVar5[0x18] + 0x1c))(piVar5,param_2,&pppppppuStack_30);
    if (piVar8 != (int *)0x0) {
      piVar5 = (int *)((uint)piVar5 | (uint)piVar8);
      piVar2 = piVar8;
      goto LAB_c04bf3c8;
    }
    piVar8 = piVar5;
  }
  if (*(code **)(piVar8[0x18] + 0x20) != (code *)0x0) {
    (**(code **)(piVar8[0x18] + 0x20))(piVar8,piStack_40);
  }
LAB_c04bf3c8:
  DAT_c0819ce8 = DAT_c0819ce8 + -1;
  locks_dispose_list(&pppppppuStack_30);
  if (uStack_3c != 0) {
    up_write(iStack_38 + 100);
  }
  if (piVar5 == (int *)0x0) {
    *param_3 = 0;
    return (int *)0x0;
  }
  return piVar2;
}
