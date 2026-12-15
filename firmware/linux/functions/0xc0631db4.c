// 功能：转储所有邻居表信息：遍历 neighbour_tables 链表，跳过不可见项，为每张表调用 neightbl_fill_info 生成 netlink 回复。
// 名称：neightbl_dump_info
// 地址：0xc0631db4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neightbl_dump_info(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  char *__s;
  uint *puVar10;
  int iVar11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;

  iVar9 = 0;
  uStack_38 = (uint)&uStack_48 & 0xffffe000;
  iVar5 = param_2[0xb];
  iVar11 = 0;
  puStack_3c = &DAT_c0801670;
  iStack_34 = param_2[10];
  uStack_2c = (uint)*(byte *)(param_2[1] + 0x10);
  do {
    puVar6 = puStack_3c + 1;
    puVar10 = (uint *)*puStack_3c;
    puStack_3c = puVar6;
    if ((puVar10 != (uint *)0x0 && iStack_34 <= iVar11) &&
       ((uStack_2c == 0 || (*puVar10 == uStack_2c)))) {
      iVar1 = neightbl_fill_info_constprop_0
                        (param_1,puVar10,*(undefined4 *)(*param_2 + 0x24),
                         *(undefined4 *)(param_2[1] + 8));
      if (iVar1 < 0) break;
      puVar7 = (uint *)puVar10[0xc];
      puStack_40 = puVar10 + 0x25;
      if (puStack_40 == puVar7) {
        iVar5 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = 0;
        iStack_30 = iVar11;
        do {
          if (iVar5 <= iVar9) {
            iVar11 = iStack_30;
            if ((*(int *)(param_1 + 0x58) != 0) ||
               (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x14)) goto LAB_c0631e16;
            uStack_44 = 2;
            uStack_48 = 4;
            piVar2 = (int *)__nlmsg_put(param_1,*(undefined4 *)(*param_2 + 0x24),
                                        *(undefined4 *)(param_2[1] + 8),0x40);
            iVar11 = iStack_30;
            if (piVar2 == (int *)0x0) goto LAB_c0631e16;
            *(int *)(uStack_38 + 4) = *(int *)(uStack_38 + 4) + 0x200;
            uVar8 = *puVar10;
            *(undefined1 *)((int)piVar2 + 0x11) = 0;
            *(undefined2 *)((int)piVar2 + 0x12) = 0;
            *(char *)(piVar2 + 4) = (char)uVar8;
            __s = (char *)puVar10[10];
            sVar3 = strlen(__s);
            iVar11 = nla_put(param_1,1,sVar3 + 1,__s);
            if ((iVar11 < 0) || (iVar11 = neightbl_fill_parms(param_1,puVar7 + -1), iVar11 < 0)) {
              iVar11 = iStack_30;
              __local_bh_enable_ip(0xc0631ef4,0x200);
              piVar4 = *(int **)(param_1 + 0xa8);
              if (piVar2 < piVar4) {
                warn_slowpath_null("include/net/netlink.h",0x216);
                piVar4 = *(int **)(param_1 + 0xa8);
              }
              skb_trim(param_1,(int)piVar2 - (int)piVar4);
              goto LAB_c0631e16;
            }
            __local_bh_enable_ip(0xc0631eb0,0x200);
            *piVar2 = *(int *)(param_1 + 0x9c) - (int)piVar2;
          }
          puVar7 = (uint *)*puVar7;
          iVar9 = iVar9 + 1;
        } while (puStack_40 != puVar7);
        iVar5 = 0;
        iVar11 = iStack_30;
      }
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 3);
LAB_c0631e16:
  param_2[10] = iVar11;
  param_2[0xb] = iVar9;
  return *(undefined4 *)(param_1 + 0x54);
}
