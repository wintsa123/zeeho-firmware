// 功能：使能 cgroup 控制器：遍历 cgroup 子树，对将被使能的子系统调用 init_and_link_css、percpu_ref_init、分配 ID、online_css 与创建目录文件，任一失败则回滚。
// 名称：cgroup_apply_control_enable
// 地址：0xc045871c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0458790) */
/* WARNING: Removing unreachable block (ram,0xc0458882) */

undefined4 * cgroup_apply_control_enable(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_38 [4];
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;

  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uStack_2c = (uint)auStack_38 & 0xffffe000;
  puVar4 = param_1;
LAB_c0458748:
  while (puVar7 = (undefined4 *)*puVar4, -1 < (int)(puVar7[0xf] << 0x1e)) {
    puVar4 = (undefined4 *)css_next_descendant_pre(puVar4,param_1);
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  puVar6 = &DAT_c0817d14;
  puVar8 = &DAT_c06d0dd8;
  puStack_34 = puVar4;
  do {
    puVar4 = puVar7;
    if (puVar6 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)puVar7[puVar6[0x11] + 0x23];
    }
    if (((puVar4 != (undefined4 *)0x0) && ((int)(puVar4[3] << 0x1e) < 0)) && (DAT_c0834740 == '\0'))
    {
      DAT_c0834740 = '\x01';
      warn_slowpath_null("kernel/cgroup.c",0xcbd);
    }
    iVar5 = puVar7[9];
    if (iVar5 == 0) {
      uVar1 = *(ushort *)(puVar7[0x2a] + 4);
    }
    else {
      uVar1 = *(ushort *)(iVar5 + 0x86);
    }
    if (((int)(uint)uVar1 >> (puVar6[0x11] & 0xff)) << 0x1f < 0) {
      if (puVar4 == (undefined4 *)0x0) {
        iVar9 = iVar5;
        if (puVar6 != (undefined4 *)0x0) {
          iVar9 = *(int *)(iVar5 + (puVar6[0x11] + 0x23) * 4);
        }
        puVar2 = (undefined4 *)(*(code *)*puVar6)(iVar9);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)&DAT_fffffff4;
        }
        if ((undefined4 *)0xfffff000 < puVar2) {
          return puVar2;
        }
        init_and_link_css(puVar2,puVar6,puVar7);
        puVar4 = (undefined4 *)percpu_ref_init(puVar2 + 2,0xc04563f1,0,0x24000c0);
        if (puVar4 == (undefined4 *)0x0) {
          puStack_30 = puVar6 + 0x15;
          puVar4 = (undefined4 *)cgroup_idr_alloc_constprop_0(puStack_30,0,2);
          if (-1 < (int)puVar4) {
            puVar2[0xe] = puVar4;
            puVar4 = *(undefined4 **)(iVar9 + 0x34);
            puVar2[10] = iVar9 + 0x30;
            puVar2[0xb] = puVar4;
            *puVar4 = puVar2 + 10;
            *(undefined4 **)(iVar9 + 0x34) = puVar2 + 10;
            cgroup_idr_replace(puStack_30,puVar2,puVar2[0xe]);
            puVar4 = (undefined4 *)online_css(puVar2);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = puVar2;
              if ((((int)((uint)*(byte *)(puVar6 + 0x10) << 0x1d) < 0) &&
                  (-1 < (int)((uint)*(byte *)(puVar6 + 0x10) << 0x1c))) &&
                 (*(int *)(iVar5 + 0x24) != 0)) {
                printk(&DAT_c0751608,*(int *)(uStack_2c + 0xc) + 0x30c,
                       *(undefined4 *)(*(int *)(uStack_2c + 0xc) + 0x1e8),puVar6[0x12]);
                iVar5 = strcmp((char *)puVar6[0x12],"memory");
                if (iVar5 == 0) {
                  printk(&DAT_c07516a0);
                }
                *(byte *)(puVar6 + 0x10) = *(byte *)(puVar6 + 0x10) | 8;
              }
              goto LAB_c04587a2;
            }
            piVar3 = (int *)puVar2[0xb];
            iVar5 = puVar2[10];
            *(int **)(iVar5 + 4) = piVar3;
            *piVar3 = iVar5;
            puVar2[0xb] = 0x200;
          }
        }
        puStack_30 = puVar4;
        call_rcu_sched(puVar2 + 0x13,0xc04563c5);
        if ((undefined4 *)0xfffff000 < puStack_30) {
          return puStack_30;
        }
      }
LAB_c04587a2:
      iVar5 = css_visible(puVar4);
      if ((iVar5 != 0) &&
         (puVar4 = (undefined4 *)css_populate_dir(puVar4), puVar4 != (undefined4 *)0x0)) {
        return puVar4;
      }
    }
    if (puVar8 == &DAT_c06d0df0) break;
    puVar6 = (undefined4 *)*puVar8;
    puVar8 = puVar8 + 1;
  } while( true );
  puVar4 = (undefined4 *)css_next_descendant_pre(puStack_34,param_1);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  goto LAB_c0458748;
}
