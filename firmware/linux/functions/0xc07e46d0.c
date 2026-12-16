// 功能：完整初始化 cgroup 框架：初始化 cgroup 根与文件类型，建立 v1/v2 默认与旧版控制文件、创建根 cgroup 和 sysfs 挂载点，注册 cgroup 文件系统并创建 proc 表项。
// 名称：cgroup_init
// 地址：0xc07e46d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cgroup_init(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  int *piStack_30;

  iVar2 = __percpu_init_rwsem(&DAT_c08410c8,"&cgroup_threadgroup_rwsem",&DAT_c0841108);
  if (((iVar2 == 0) && (iVar2 = cgroup_init_cftypes(0,"cgroup.procs"), iVar2 == 0)) &&
     (iVar2 = cgroup_init_cftypes(0,"cgroup.procs"), iVar2 == 0)) {
    rcu_sync_enter_start(&DAT_c08410c8);
    mutex_lock(&DAT_c08175d8);
    DAT_c0817530 = _DAT_c0840eac;
    if (_DAT_c0840eac != (undefined4 *)0x0) {
      _DAT_c0840eac[1] = &DAT_c0817530;
    }
    DAT_c0817534 = (undefined4 *)&DAT_c0840eac;
    _DAT_c0840eac = &DAT_c0817530;
    iVar2 = cgroup_setup_root(&DAT_c0841108,0);
    if (iVar2 == 0) {
      puVar10 = &DAT_c081752c;
      puVar8 = &DAT_c0841108;
      mutex_unlock(&DAT_c08175d8);
      puVar9 = &DAT_c081752c;
      piStack_30 = &DAT_c06d0dd4;
      uVar7 = 0;
      do {
        iVar2 = *piStack_30;
        if ((*(byte *)(iVar2 + 0x40) & 1) == 0) {
          cgroup_init_subsys(iVar2);
        }
        else {
          iVar5 = (&DAT_c0817554)[*(int *)(iVar2 + 0x44)];
          iVar3 = cgroup_idr_alloc_constprop_0(iVar2 + 0x54,iVar5,1,2);
          *(int *)(iVar5 + 0x38) = iVar3;
          if (iVar3 < 0) break;
        }
        puVar4 = *(undefined4 **)(puVar8 + 200);
        uVar6 = (uint)DAT_c07fb170;
        *(undefined1 **)(puVar9 + 0x60) = puVar8 + 0xc4;
        *(undefined4 **)(puVar9 + 100) = puVar4;
        *(undefined **)(puVar8 + 200) = puVar9 + 0x60;
        *puVar4 = puVar9 + 0x60;
        if (((int)uVar6 >> (uVar7 & 0xff)) << 0x1f < 0) {
          static_key_disable((&DAT_c06d0df0)[uVar7]);
          printk(&DAT_c07518cc,*(undefined4 *)(iVar2 + 0x48));
        }
        else {
          if (((uint)_DAT_c0840ea4 & 1 << (uVar7 & 0xff)) != 0) {
            printk(&DAT_c07518f4,*(undefined4 *)(iVar2 + 0x48));
          }
          uVar6 = 1 << (*(uint *)(iVar2 + 0x44) & 0xff);
          _DAT_c084110c = _DAT_c084110c | uVar6;
          if ((*(byte *)(iVar2 + 0x40) & 2) == 0) {
            if (*(int *)(iVar2 + 0x74) == 0) {
              _DAT_c0840e9c = (ushort)uVar6 | _DAT_c0840e9c;
            }
          }
          else {
            _DAT_c0840e98 = uVar6 | _DAT_c0840e98;
          }
          if (*(int *)(iVar2 + 0x74) == *(int *)(iVar2 + 0x78)) {
            iVar3 = cgroup_add_cftypes();
            if (iVar3 != 0) {
              warn_slowpath_null("kernel/cgroup.c",0x1655);
            }
          }
          else {
            iVar3 = cgroup_add_dfl_cftypes(iVar2);
            if (iVar3 != 0) {
              warn_slowpath_null("kernel/cgroup.c",0x1657);
            }
            iVar3 = cgroup_add_legacy_cftypes(iVar2,*(undefined4 *)(iVar2 + 0x78));
            if (iVar3 != 0) {
              warn_slowpath_null("kernel/cgroup.c",0x1658);
            }
          }
          if (*(code **)(iVar2 + 0x3c) != (code *)0x0) {
            (**(code **)(iVar2 + 0x3c))(*(undefined4 *)(puVar10 + 0x28));
          }
          mutex_lock(&DAT_c08175d8);
          css_populate_dir(*(undefined4 *)(puVar10 + 0x28));
          mutex_unlock(&DAT_c08175d8);
        }
        uVar7 = uVar7 + 1;
        puVar10 = puVar10 + 4;
        puVar8 = puVar8 + 8;
        puVar9 = puVar9 + 8;
        piStack_30 = piStack_30 + 1;
        if (uVar7 == 7) {
          if (DAT_c0817534 != (undefined4 *)0x0) {
            *DAT_c0817534 = DAT_c0817530;
            if (DAT_c0817530 != (undefined4 *)0x0) {
              DAT_c0817530[1] = DAT_c0817534;
            }
          }
          DAT_c0817530 = _DAT_c0840eac;
          if (_DAT_c0840eac != (undefined4 *)0x0) {
            _DAT_c0840eac[1] = &DAT_c0817530;
          }
          DAT_c0817534 = (undefined4 *)&DAT_c0840eac;
          _DAT_c0840eac = &DAT_c0817530;
          iVar2 = sysfs_create_mount_point(_DAT_c08448c0,"cgroup");
          if (iVar2 != 0) {
            warn_slowpath_null("kernel/cgroup.c",0x1668);
          }
          iVar2 = register_filesystem(&DAT_c081764c);
          if (iVar2 != 0) {
            warn_slowpath_null("kernel/cgroup.c",0x1669);
          }
          iVar2 = register_filesystem(&DAT_c0817630);
          if (iVar2 != 0) {
            warn_slowpath_null("kernel/cgroup.c",0x166a);
          }
          iVar2 = proc_create_data("cgroups",0,0,&DAT_c06d0e44,0);
          if (iVar2 == 0) {
            warn_slowpath_null("kernel/cgroup.c",0x166b);
          }
          return 0;
        }
      } while( true );
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07e4846);
  (*pcVar1)();
}
