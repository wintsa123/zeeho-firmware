// 功能：在 inode 上执行 BSD flock 锁请求：取 inode->i_flc_ctx（+0xc0），需要时通过 locks_get_lock_context.part.0 创建；F_UNLCK(2) 时遍历 flock 锁链表查找同 file 的锁并摘除唤醒；加锁时按是否 FL_SLEEP 决定用 locks_alloc_lock 分配新锁节点，遍历 inode 的锁链表检查与同 file/owner 的锁合并或与其他锁冲突（不同 file 时按 fl_type 判定），冲突时若可等待则 __locks_insert_block 挂入阻塞链并返回等待码，否则返回 -EAGAIN；成功则安装锁（locks_insert_lock_ctx）并唤醒阻塞者；结束时 locks_dispose_list/locks_free_lock 释放临时锁并返回 0 或错误码
// 名称：flock_lock_inode
// 地址：0xc04bf5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04bf76a) */
/* WARNING: Removing unreachable block (ram,0xc04bf75c) */

undefined4 flock_lock_inode(int param_1,int param_2)

{
  int **ppiVar1;
  int **ppiVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piStack_28;
  undefined1 *puStack_24;

  puStack_24 = (undefined1 *)&piStack_28;
  piStack_28 = (int *)&piStack_28;
  piVar6 = *(int **)(param_1 + 0xc0);
  ppiVar1 = &piStack_28;
  ppiVar2 = &piStack_28;
  if ((piVar6 == (int *)0x0) &&
     ((*(char *)(param_2 + 0x24) == '\x02' ||
      (piVar6 = (int *)locks_get_lock_context_part_0(), ppiVar1 = (int **)piStack_28,
      ppiVar2 = (int **)puStack_24, piVar6 == (int *)0x0)))) {
    if (*(char *)(param_2 + 0x24) != '\x02') {
      return 0xfffffff4;
    }
    if ((*(uint *)(param_2 + 0x20) & 0x10) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffffe;
    }
    return uVar5;
  }
  puStack_24 = (undefined1 *)ppiVar2;
  piStack_28 = (int *)ppiVar1;
  if ((*(uint *)(param_2 + 0x20) & 8) == 0) {
    iVar7 = 0;
    if ((*(char *)(param_2 + 0x24) != '\x02') && (iVar7 = locks_alloc_lock(), iVar7 == 0)) {
      return 0xfffffff4;
    }
  }
  else {
    iVar7 = 0;
  }
  DAT_c0819ce8 = DAT_c0819ce8 + 1;
  uVar3 = *(uint *)(param_2 + 0x20);
  if ((int)(uVar3 << 0x1c) < 0) {
    piVar4 = (int *)*piVar6;
    if (piVar6 != piVar4) {
LAB_c04bf69a:
      piVar4 = piVar4 + -1;
      iVar10 = *(int *)(param_2 + 0x3c);
LAB_c04bf6aa:
      do {
        if ((((iVar10 != piVar4[0xf]) && (-1 < (int)((uint)*(byte *)(param_2 + 0x24) << 0x1a))) &&
            (-1 < (int)((uint)*(byte *)(piVar4 + 9) << 0x1a))) &&
           (*(byte *)(param_2 + 0x24) == 1 || *(byte *)(piVar4 + 9) == 1)) {
          if ((int)(uVar3 << 0x18) < 0) {
            __locks_insert_block(piVar4,param_2);
            uVar5 = 1;
          }
          else {
            uVar5 = 0xfffffff5;
          }
          goto LAB_c04bf6d2;
        }
        piVar8 = piVar4 + 1;
        piVar4 = (int *)*piVar8 + -1;
      } while (piVar6 != (int *)*piVar8);
LAB_c04bf742:
      if (-1 < (int)(uVar3 << 0x1c)) {
LAB_c04bf746:
        locks_copy_lock(iVar7,param_2);
        locks_insert_lock_ctx(iVar7,piVar6);
        uVar5 = 0;
        iVar7 = 0;
        goto LAB_c04bf6d2;
      }
    }
LAB_c04bf704:
    uVar5 = 0;
  }
  else {
    piVar8 = (int *)*piVar6;
    piVar4 = piVar8 + -1;
    if (piVar8 == piVar6) {
      if (*(char *)(param_2 + 0x24) != '\x02') goto LAB_c04bf746;
    }
    else {
      iVar10 = *(int *)(param_2 + 0x3c);
      piVar9 = piVar4;
      do {
        if (iVar10 == piVar9[0xf]) {
          if (*(char *)(param_2 + 0x24) == (char)piVar9[9]) goto LAB_c04bf704;
          locks_unlink_lock_ctx(piVar9);
          piStack_28[1] = (int)piVar8;
          piVar9[1] = (int)piStack_28;
          piVar9[2] = (int)&piStack_28;
          piStack_28 = piVar8;
          if (*(char *)(param_2 + 0x24) == '\x02') goto LAB_c04bf704;
          piVar4 = (int *)*piVar6;
          uVar3 = *(uint *)(param_2 + 0x20);
          if (piVar6 != piVar4) goto LAB_c04bf69a;
          goto LAB_c04bf742;
        }
        piVar8 = (int *)piVar9[1];
        piVar9 = piVar8 + -1;
      } while (piVar8 != piVar6);
      if (*(char *)(param_2 + 0x24) != '\x02') goto LAB_c04bf6aa;
    }
    if ((uVar3 & 0x10) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffffe;
    }
  }
LAB_c04bf6d2:
  DAT_c0819ce8 = DAT_c0819ce8 + -1;
  if (iVar7 != 0) {
    locks_free_lock(iVar7);
  }
  locks_dispose_list(&piStack_28);
  return uVar5;
}
