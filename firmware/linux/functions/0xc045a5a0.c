// 功能：cgroup 目录 mkdir 回调：校验名字，锁定父 cgroup，分配并初始化 cgroup（ID、percpu_ref、housekeeping）、创建 kernfs 目录与 css，应用控制后激活；失败回滚销毁。
// 名称：cgroup_mkdir
// 地址：0xc045a5a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045a6ea) */
/* WARNING: Removing unreachable block (ram,0xc045a6a8) */
/* WARNING: Removing unreachable block (ram,0xc045a73c) */

uint cgroup_mkdir(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;

  pcVar2 = strchr(param_2,10);
  if (pcVar2 != (char *)0x0) {
    return 0xffffffea;
  }
  iVar3 = cgroup_kn_lock_live(param_1,0);
  if (iVar3 == 0) {
    return 0xffffffed;
  }
  iVar9 = *(int *)(iVar3 + 0x70);
  iVar11 = *(int *)(iVar3 + 0xa8);
  uVar4 = __kmalloc((iVar9 + 0x48) * 4,0x24080c0);
  if (uVar4 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = percpu_ref_init(uVar4 + 8,0xc04563f1,0,0x24000c0);
    if (uVar5 == 0) {
      iVar7 = cgroup_idr_alloc_constprop_0(iVar11 + 0x13c,0,2,0);
      *(int *)(uVar4 + 0x6c) = iVar7;
      if (iVar7 < 0) {
        uVar5 = 0xfffffff4;
        percpu_ref_exit(uVar4 + 8);
        kfree(uVar4);
        goto LAB_c045a65a;
      }
      init_cgroup_housekeeping(uVar4);
      iVar9 = iVar9 + 1;
      *(int *)(uVar4 + 0x24) = iVar3;
      *(int *)(uVar4 + 0x70) = iVar9;
      *(int *)(uVar4 + 0xa8) = iVar11;
      uVar5 = uVar4;
      while( true ) {
        *(undefined4 *)(uVar4 + (iVar9 + 0x46) * 4) = *(undefined4 *)(uVar5 + 0x6c);
        uVar5 = *(uint *)(uVar5 + 0x24);
        if (uVar5 == 0) break;
        iVar9 = *(int *)(uVar5 + 0x70);
      }
      if (*(int *)(iVar3 + 0x68) << 0x1f < 0) {
        disableIRQinterrupts();
        *(uint *)(uVar4 + 0x68) = *(uint *)(uVar4 + 0x68) | 1;
      }
      if (*(int *)(iVar3 + 0x68) << 0x1e < 0) {
        disableIRQinterrupts();
        *(uint *)(uVar4 + 0x68) = *(uint *)(uVar4 + 0x68) | 2;
      }
      bVar12 = 0xfffffffe < DAT_c08175e8;
      uVar5 = DAT_c08175e8 + 1;
      *(uint *)(uVar4 + 0x40) = DAT_c08175e8;
      DAT_c08175e8 = uVar5;
      iVar7 = *(int *)(uVar4 + 0x24);
      iVar9 = DAT_c08175ec + (uint)bVar12;
      *(int *)(uVar4 + 0x44) = DAT_c08175ec;
      DAT_c08175ec = iVar9;
      piVar8 = *(int **)(iVar7 + 0x34);
      *(int *)(uVar4 + 0x28) = iVar7 + 0x30;
      *(int **)(uVar4 + 0x2c) = piVar8;
      piVar10 = (int *)(iVar11 + 300);
      *piVar8 = uVar4 + 0x28;
      *(uint *)(iVar7 + 0x34) = uVar4 + 0x28;
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        bVar12 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar12);
      *piVar10 = *piVar10 + 1;
      cgroup_get(iVar3);
      cgroup_idr_replace(iVar11 + 0x13c,uVar4,*(undefined4 *)(uVar4 + 0x6c));
      if (*(undefined1 **)(uVar4 + 0xa8) != &DAT_c0841108) {
        if (*(int *)(uVar4 + 0x24) == 0) {
          uVar1 = (undefined2)*(undefined4 *)(*(undefined1 **)(uVar4 + 0xa8) + 4);
        }
        else {
          uVar1 = *(undefined2 *)(*(int *)(uVar4 + 0x24) + 0x84);
        }
        *(undefined2 *)(uVar4 + 0x84) = uVar1;
      }
      cgroup_propagate_control(uVar4);
    }
    else {
      kfree(uVar4);
      uVar4 = uVar5;
    }
    uVar5 = uVar4;
    if (uVar4 < 0xfffff001) {
      uVar6 = kernfs_create_dir_ns(*(undefined4 *)(iVar3 + 0x78),param_2,param_3,uVar4,0);
      if (uVar6 < 0xfffff001) {
        *(uint *)(uVar4 + 0x78) = uVar6;
        kernfs_get();
        uVar5 = cgroup_kn_set_ugid(uVar6);
        if (((uVar5 == 0) && (uVar5 = css_populate_dir(uVar4), uVar5 == 0)) &&
           (uVar5 = cgroup_apply_control_enable(uVar4), uVar5 == 0)) {
          kernfs_activate(uVar6);
          goto LAB_c045a65a;
        }
      }
      else {
        uVar5 = uVar6;
      }
      cgroup_destroy_locked(uVar4);
    }
  }
LAB_c045a65a:
  cgroup_kn_unlock(param_1);
  return uVar5;
}
