// 功能：实现组播源过滤设置(IP_ADD_SOURCE_MEMBERSHIP/IP_DROP_SOURCE_MEMBERSHIP等)：校验参数与设备后，在mc_list中定位组，按gsfmode/sfmode调用ip_mc_add_src或ip_mc_del_src调整源清单。
// 名称：ip_mc_source
// 地址：0xc067c27c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067c3aa) */
/* WARNING: Removing unreachable block (ram,0xc067c4bc) */
/* WARNING: Removing unreachable block (ram,0xc067c4da) */
/* WARNING: Removing unreachable block (ram,0xc067c4e2) */
/* WARNING: Removing unreachable block (ram,0xc067c4ec) */
/* WARNING: Removing unreachable block (ram,0xc067c4fc) */
/* WARNING: Removing unreachable block (ram,0xc067c50e) */
/* WARNING: Removing unreachable block (ram,0xc067c516) */
/* WARNING: Type propagation algorithm not settling */

undefined4 ip_mc_source(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;

  if ((*param_4 & 0xf0) == 0xe0) {
    iVar1 = rtnl_is_locked();
    if (iVar1 == 0) {
      printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x8df);
      dump_stack();
    }
    uStack_34 = *param_4;
    uStack_30 = param_4[1];
    iStack_2c = param_5;
    iVar1 = ip_mc_find_dev_constprop_0(&uStack_34);
    if (iVar1 == 0) {
      return 0xffffffed;
    }
    for (piVar9 = *(int **)(param_3 + 500); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      if ((piVar9[1] == uStack_34) && (piVar9[3] == iStack_2c)) {
        iVar11 = piVar9[5];
        if (iVar11 == 0) {
          if (piVar9[4] == param_2) {
            if (param_1 == 0) {
              return 0xffffff9d;
            }
          }
          else {
            ip_mc_add_src(iVar1,param_4,param_2,0,0,0);
            ip_mc_del_src(iVar1,param_4,piVar9[4],0,0,0);
            iVar11 = piVar9[5];
            piVar9[4] = param_2;
            if (param_1 == 0) {
              if (iVar11 == 0) {
                return 0xffffff9d;
              }
              goto LAB_c067c2ec;
            }
            if (iVar11 != 0) {
              return 0xffffff97;
            }
          }
          puVar2 = (undefined4 *)sock_kmalloc(param_3,0x38,0x24000c0);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 10;
            puVar2[1] = 0;
            piVar9[5] = (int)puVar2;
            iVar11 = puVar2[1];
            if (iVar11 == 0) {
              iVar11 = 1;
              iVar4 = 4;
            }
            else {
              pcVar7 = (char *)(puVar2 + 4);
              iVar4 = 0;
              do {
                iVar10 = iVar4;
                iVar4 = iVar10 + 1;
                if ((((*pcVar7 == (char)param_4[2]) && (pcVar7[1] == *(char *)((int)param_4 + 9)))
                    && (pcVar7[2] == *(char *)((int)param_4 + 10))) &&
                   (pcVar7[3] == *(char *)((int)param_4 + 0xb))) {
                  return 0xffffff9d;
                }
                pcVar7 = pcVar7 + 4;
              } while (iVar4 != iVar11);
              if (iVar10 < iVar4) {
                iVar11 = iVar10 + 2;
                iVar4 = iVar10 + 5;
              }
              else {
                iVar4 = iVar11 + 4;
                puVar6 = puVar2 + iVar4;
                do {
                  iVar10 = iVar10 + -1;
                  *puVar6 = puVar6[-1];
                  puVar6 = puVar6 + -1;
                } while (iVar11 <= iVar10);
                iVar11 = iVar11 + 1;
              }
            }
            puVar2[iVar4] = param_4[2];
            puVar2[1] = iVar11;
            ip_mc_add_src(iVar1,param_4,param_2,1,param_4 + 2,1);
            return 0;
          }
        }
        else {
          if (piVar9[4] != param_2) {
            return 0xffffffea;
          }
          if (param_1 == 0) {
LAB_c067c2ec:
            iVar4 = *(int *)(iVar11 + 4);
            if (iVar4 == 0) {
              return 0xffffff9d;
            }
            pcVar7 = (char *)(iVar11 + 0x10);
            iVar10 = 0;
            while (((*pcVar7 != (char)param_4[2] || (pcVar7[1] != *(char *)((int)param_4 + 9))) ||
                   ((pcVar7[2] != *(char *)((int)param_4 + 10) ||
                    (pcVar7[3] != *(char *)((int)param_4 + 0xb)))))) {
              iVar10 = iVar10 + 1;
              pcVar7 = pcVar7 + 4;
              if (iVar4 == iVar10) {
                return 0xffffff9d;
              }
            }
            if (iVar4 == 1 && param_2 == 1) {
              uVar3 = ip_mc_leave_group(param_3,&uStack_34);
              return uVar3;
            }
            ip_mc_del_src(iVar1,param_4,param_2,1,param_4 + 2,1);
            uVar5 = *(uint *)(iVar11 + 4);
            uVar8 = iVar10 + 1;
            if (uVar8 < uVar5) {
              puVar2 = (undefined4 *)(iVar11 + (iVar10 + 4) * 4);
              do {
                uVar8 = uVar8 + 1;
                *puVar2 = puVar2[1];
                puVar2 = puVar2 + 1;
              } while (uVar8 < uVar5);
            }
            *(uint *)(iVar11 + 4) = uVar5 - 1;
            return 0;
          }
        }
        return 0xffffff97;
      }
    }
  }
  return 0xffffffea;
}
