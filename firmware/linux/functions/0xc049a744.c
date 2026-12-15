// 功能：vfs_rename 实现：检查旧/新目录写权限与 may_delete，锁两目录 i_rwsem，拒绝挂载点/目录环路，处理 RENAME_EXCHANGE 的 d_exchange、同目录 d_move、跨目录 i_op->rename/rename2，做 lease break、__detach_mounts、fsnotify_move 与锁释放。
// 名称：vfs_rename
// 地址：0xc049a744
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint vfs_rename(uint param_1,uint *param_2,uint param_3,uint *param_4,uint *param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r8;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint auStack_54 [12];

  uVar7 = *param_2;
  uVar9 = param_2[10];
  bVar11 = (int)(uVar7 << 5) < 0;
  uVar5 = *(uint *)(*(int *)(param_3 + 0x1c) + 0x25c);
  if (!bVar11) {
    unaff_r8 = uVar9;
  }
  uStack_70 = param_4[10];
  uStack_6c = param_3;
  if (bVar11) {
    iVar2 = (**(code **)(param_2[0x16] + 0x30))(param_2,0);
    uVar6 = *param_4;
    unaff_r8 = *(uint *)(iVar2 + 0x28);
  }
  else {
    uVar6 = *param_4;
  }
  puVar3 = param_4;
  if ((int)(uVar6 << 5) < 0) {
    puVar3 = (uint *)(**(code **)(param_4[0x16] + 0x30))(param_4,0);
  }
  if (puVar3[10] == unaff_r8) {
    return 0;
  }
  uVar7 = uVar7 & 0x600000;
  uVar10 = (uint)(uVar7 == 0x200000);
  uVar6 = may_delete(param_1,param_2,uVar10);
  if (uVar6 != 0) {
    return uVar6;
  }
  if (uStack_70 == 0) {
    if (param_4[10] != 0) {
      return 0xffffffef;
    }
    if (*(int *)(uStack_6c + 0xc) << 0x1b < 0) {
      return 0xfffffffe;
    }
    iVar2 = *(int *)(*(int *)(((uint)&uStack_78 & 0xffffe000) + 0xc) + 0x308);
    if ((*(int *)(iVar2 + 0x1c) == -1) || (*(int *)(iVar2 + 0x20) == -1)) {
      return 0xffffffb5;
    }
    uVar6 = inode_permission(uStack_6c,3);
    uStack_68 = uStack_70;
  }
  else {
    uStack_68 = (uint)((*param_4 & 0x600000) == 0x200000);
    if ((int)(param_6 << 0x1e) < 0) {
      uVar6 = uStack_68;
    }
    else {
      uVar6 = uVar10;
    }
    uVar6 = may_delete(uStack_6c,param_4,uVar6);
  }
  if (uVar6 != 0) {
    return uVar6;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x30) == 0) {
    return 0xffffffff;
  }
  if ((uStack_6c != param_1) &&
     (((uVar7 == 0x200000 && (uVar6 = inode_permission(uVar9,2), uVar6 != 0)) ||
      (((uStack_68 & param_6 >> 1) != 0 && (uVar6 = inode_permission(uStack_70,2), uVar6 != 0))))))
  {
    return uVar6;
  }
  take_dentry_name_snapshot(auStack_54,param_2);
  if (param_4 != (uint *)0x0) {
    lockref_get(param_4 + 0x15);
  }
  if ((uVar7 == 0x200000) && (-1 < (int)(param_6 << 0x1e))) {
    if (uStack_70 != 0) {
      down_write(uStack_70 + 100);
    }
  }
  else {
    lock_two_nondirectories(uVar9,uStack_70);
  }
  if ((((int)(*param_2 << 0xf) < 0) && (iVar2 = __is_local_mountpoint(param_2), iVar2 != 0)) ||
     (((int)(*param_4 << 0xf) < 0 && (iVar2 = __is_local_mountpoint(param_4), iVar2 != 0)))) {
    uVar5 = 0xfffffff0;
    goto LAB_c049a834;
  }
  if (uVar5 == 0 || uStack_6c == param_1) {
LAB_c049a9ea:
    if (uVar7 != 0x200000) goto LAB_c049a9f2;
LAB_c049a966:
    uVar5 = (uint)(uStack_70 != 0) & (param_6 ^ 2) >> 1;
    if (uVar5 == 0) {
      uVar10 = (uStack_68 ^ 1) & 0xff;
      uVar5 = (uint)(uStack_70 != 0);
    }
    else {
      uStack_64 = uVar5;
      uStack_60 = uStack_68 ^ 1;
      shrink_dcache_parent(param_4);
      uVar10 = uStack_60 & 0xff;
      uVar5 = uStack_64;
    }
LAB_c049aabc:
    uVar6 = uStack_70;
    if ((((uVar5 & uVar10) == 0) || (iVar2 = *(int *)(uStack_70 + 0xc0), iVar2 == 0)) ||
       ((piVar4 = *(int **)(iVar2 + 0x10), piVar4 == (int *)(iVar2 + 0x10) &&
        (piVar4 == (int *)*(int *)(iVar2 + 0x14))))) {
LAB_c049ab14:
      uStack_78 = param_6;
      uVar5 = (**(code **)(*(int *)(param_1 + 0x18) + 0x30))(param_1,param_2,uStack_6c,param_4);
      if (uVar5 != 0) goto LAB_c049a834;
      param_6 = param_6 & 2;
      if (param_6 != 0) {
        uStack_64 = uVar5;
        if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x20) + 4) << 0x10) {
          uStack_60 = param_6;
          d_exchange(param_2,param_4);
          param_6 = uStack_60;
        }
        uVar5 = uStack_70;
        if (uVar7 == 0x200000) goto LAB_c049a842;
        uStack_64 = param_6;
        unlock_two_nondirectories(uVar9,uStack_70);
        dput(param_4);
        if (uStack_64 != 0) {
          uVar5 = 0;
        }
        param_6 = uStack_64;
        uStack_70 = uVar5;
        goto LAB_c049a86a;
      }
      if (uStack_70 != 0) {
        if (uVar7 == 0x200000) {
          *(uint *)(uStack_70 + 0xc) = *(uint *)(uStack_70 + 0xc) | 0x10;
        }
        *param_4 = *param_4 | 0x100;
        if ((int)(*param_4 << 0xf) < 0) {
          __detach_mounts(param_4);
        }
      }
      if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x20) + 4) << 0x10) {
        d_move(param_2,param_4);
      }
      if (uVar7 != 0x200000) {
        unlock_two_nondirectories(uVar9,uStack_70);
        dput(param_4);
        goto LAB_c049a86a;
      }
      if (uStack_70 != 0) {
        up_write(uStack_70 + 100);
      }
      dput(param_4);
LAB_c049ab96:
      param_6 = 0;
LAB_c049a86a:
      uVar5 = param_2[10];
      uStack_5c = auStack_54[0];
      uVar1 = fsnotify_get_cookie();
      uStack_64 = 0x8000040;
      if (uStack_6c == param_1) {
        uStack_64 = 0x18000040;
      }
      uStack_60 = param_2[8];
      if (uVar7 == 0x200000) {
        uVar8 = 0x48000080;
        uVar7 = uStack_64 | 0x40000000;
      }
      else {
        uVar8 = 0x8000080;
        uVar7 = uStack_64;
      }
      uStack_78 = uStack_5c;
      uStack_74 = uVar1;
      fsnotify(param_1,uVar7,uVar5,2);
      uStack_78 = uStack_60;
      uStack_74 = uVar1;
      fsnotify(uStack_6c,uVar8,uVar5,2);
      if (uStack_70 != 0) {
        uStack_78 = 0;
        uStack_74 = 0;
        fsnotify(uStack_70,4,uStack_70,2);
      }
      if (uVar5 != 0) {
        uStack_78 = 0;
        uStack_74 = 0;
        fsnotify(uVar5,0x800,param_2[10],2);
      }
      uVar5 = 0;
      if (param_6 != 0) {
        uStack_70 = param_2[8];
        uVar7 = param_4[10];
        uVar8 = 0x8000080;
        uVar1 = fsnotify_get_cookie();
        uVar9 = param_4[8];
        if (uStack_68 != 0) {
          uVar8 = 0x48000080;
          uStack_64 = uStack_64 | 0x40000000;
        }
        uStack_78 = uStack_70;
        uStack_74 = uVar1;
        fsnotify(uStack_6c,uStack_64,uVar7,2);
        uStack_78 = uVar9;
        uStack_74 = uVar1;
        fsnotify(param_1,uVar8,uVar7,2);
        if (uVar7 != 0) {
          uStack_74 = 0;
          uStack_78 = 0;
          fsnotify(uVar7,0x800,param_4[10],2);
        }
      }
      goto LAB_c049a904;
    }
    uVar5 = __break_lease(uStack_70,0x801,4);
    if (param_5 == (uint *)0x0 || uVar5 != 0xfffffff5) {
      if (uVar5 == 0) goto LAB_c049ab14;
    }
    else {
      *param_5 = uVar6;
      ihold(uVar6);
      uVar5 = 0xfffffff5;
    }
LAB_c049a834:
    if (uVar7 == 0x200000) {
      param_6 = param_6 & 2;
      uStack_64 = uVar5;
      goto LAB_c049a842;
    }
LAB_c049aa70:
    uStack_6c = uVar5;
    unlock_two_nondirectories(uVar9,uStack_70);
    dput(param_4);
    uVar5 = uStack_6c;
  }
  else {
    uVar10 = uVar10 & (uStack_68 ^ 1);
    if (uVar10 == 0) {
      if (-1 < (int)(param_6 << 0x1e)) goto LAB_c049a9ea;
      if (uVar7 == 0x200000) {
        uVar6 = 0;
      }
      else {
        uVar6 = uStack_68 & 1;
      }
      if (uVar6 == 0) {
        if (uVar7 != 0x200000) goto LAB_c049a9f2;
        goto LAB_c049ab14;
      }
      if (uVar5 <= *(uint *)(param_1 + 0x28)) {
        unlock_two_nondirectories(uVar9,uStack_70);
        dput(param_4);
        uVar5 = 0xffffffe1;
        goto LAB_c049a904;
      }
LAB_c049a9f2:
      iVar2 = *(int *)(uVar9 + 0xc0);
      if ((iVar2 == 0) ||
         ((piVar4 = *(int **)(iVar2 + 0x10), piVar4 == (int *)(iVar2 + 0x10) &&
          (piVar4 == (int *)*(int *)(iVar2 + 0x14))))) {
LAB_c049aaae:
        uVar10 = uStack_68 ^ 1;
        goto LAB_c049aab4;
      }
      uVar5 = __break_lease(uVar9,0x801,4);
      if (param_5 != (uint *)0x0 && uVar5 == 0xfffffff5) {
        *param_5 = uVar9;
        ihold(uVar9);
        uVar5 = 0xfffffff5;
        unlock_two_nondirectories(uVar9,uStack_70);
        dput(param_4);
        goto LAB_c049a904;
      }
      if (uVar5 == 0) goto LAB_c049aaae;
      goto LAB_c049aa70;
    }
    if (*(uint *)(uStack_6c + 0x28) < uVar5) {
      if (-1 < (int)(param_6 << 0x1e)) goto LAB_c049a966;
LAB_c049aab4:
      uVar5 = 0;
      if (uStack_70 != 0) {
        uVar5 = 1;
      }
      goto LAB_c049aabc;
    }
    param_6 = param_6 & 2;
    uStack_64 = 0xffffffe1;
LAB_c049a842:
    if (param_6 == 0) {
      if (uStack_70 != 0) {
        up_write(uStack_70 + 100);
      }
      dput(param_4);
      if (uStack_64 != 0) {
        uVar5 = uStack_64;
        goto LAB_c049a904;
      }
      goto LAB_c049ab96;
    }
    uStack_60 = param_6;
    unlock_two_nondirectories(uVar9,uStack_70);
    dput(param_4);
    uVar5 = uStack_64;
    if (uStack_64 == 0) {
      uStack_70 = uStack_64;
      param_6 = uStack_60;
      goto LAB_c049a86a;
    }
  }
LAB_c049a904:
  release_dentry_name_snapshot(auStack_54);
  return uVar5;
}
