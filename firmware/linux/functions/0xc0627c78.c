// 功能：建立设备上下层关系：校验 RTNL 与设备指针，检查重复链接和环路，广播 CHANGEUPPER 预通知，建立主邻接链表并遍历双方已有邻接关系传递建立下层邻接，失败逐级回滚，成功更新 master 关系。
// 名称：__netdev_upper_dev_link
// 地址：0xc0627c78
// 组件：Linux
// 反编译器：Ghidra 12.2

int __netdev_upper_dev_link
              (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iStack_44;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined4 uStack_2c;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x16f6);
    dump_stack();
  }
  if (param_1 != param_2) {
    iVar2 = param_2 + 0x74;
    for (piVar5 = *(int **)(param_2 + 0x74); (int *)iVar2 != piVar5; piVar5 = (int *)*piVar5) {
      if (param_1 == piVar5[-3]) {
        if (piVar5 + -3 != (int *)0x0) {
          return -0x10;
        }
        break;
      }
    }
    for (piVar5 = *(int **)(param_1 + 100); (int *)(param_1 + 100) != piVar5;
        piVar5 = (int *)*piVar5) {
      if (param_2 == piVar5[-3]) {
        if (piVar5 + -3 != (int *)0x0) {
          return -0x11;
        }
        break;
      }
    }
    if ((param_3 == 0) || (iVar4 = netdev_master_upper_dev_get(param_1), iVar4 == 0)) {
      uStack_2c = param_5;
      uStack_30 = (undefined1)param_3;
      uStack_2f = 1;
      iStack_34 = param_2;
      uVar3 = call_netdevice_notifiers_info(0x1a,param_1,auStack_38);
      if (1 < (int)(uVar3 & 0xffff7fff)) {
        return 1 - (uVar3 & 0xffff7fff);
      }
      iVar4 = __netdev_adjacent_dev_link_lists(param_1,param_2,1,param_1 + 0x74,param_2 + 0x7c,0,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = __netdev_adjacent_dev_link_lists
                        (param_1,param_2,1,param_1 + 100,param_2 + 0x6c,param_4,param_3);
      if (iVar4 != 0) {
        __netdev_adjacent_dev_unlink(param_1,param_2,1);
        return iVar4;
      }
      piVar5 = (int *)(param_1 + 0x7c);
      piVar10 = (int *)*piVar5 + -3;
      if (piVar5 != (int *)*piVar5) {
        iVar4 = *(int *)(param_2 + 0x74);
        piVar8 = (int *)(iVar4 + -0xc);
        do {
          if (iVar2 != iVar4) {
            do {
              iStack_44 = __netdev_adjacent_dev_link_lists
                                    (*piVar10,*piVar8,*(undefined2 *)((int)piVar10 + 6),
                                     *piVar10 + 0x74,*piVar8 + 0x7c,0,0);
              if (iStack_44 != 0) goto LAB_c0627dbe;
              piVar6 = piVar8 + 3;
              piVar8 = (int *)(*piVar6 + -0xc);
            } while (iVar2 != *piVar6);
            iVar4 = *(int *)(param_2 + 0x74);
            piVar8 = (int *)(iVar4 + -0xc);
          }
          piVar6 = piVar10 + 3;
          piVar10 = (int *)*piVar6 + -3;
          if (piVar5 == (int *)*piVar6) goto joined_r0xc0627e5a;
        } while( true );
      }
      piVar8 = (int *)(*(int *)(param_2 + 0x74) + -0xc);
      if (iVar2 != *(int *)(param_2 + 0x74)) {
        do {
          iStack_44 = __netdev_adjacent_dev_link_lists
                                (param_1,*piVar8,*(undefined2 *)((int)piVar8 + 6),param_1 + 0x74,
                                 *piVar8 + 0x7c,0,0);
          if (iStack_44 != 0) goto LAB_c0627e86;
          iVar4 = piVar8[3];
          piVar8 = (int *)(iVar4 + -0xc);
joined_r0xc0627e5a:
        } while (iVar2 != iVar4);
        piVar8 = *(int **)(param_1 + 0x7c);
        while (piVar10 = piVar8 + -3, piVar5 != piVar8) {
          iStack_44 = __netdev_adjacent_dev_link_lists
                                (*piVar10,param_2,*(undefined2 *)((int)piVar8 + -6),*piVar10 + 0x74,
                                 param_2 + 0x7c,0,0);
          if (iStack_44 != 0) goto LAB_c0627ef0;
          piVar8 = (int *)piVar10[3];
        }
      }
      uVar3 = call_netdevice_notifiers_info(0x15,param_1,auStack_38);
      if ((int)(uVar3 & 0xffff7fff) < 2) {
        return 0;
      }
      iStack_44 = 1 - (uVar3 & 0xffff7fff);
LAB_c0627ef0:
      piVar8 = *(int **)(param_1 + 0x7c) + -3;
      if (piVar8 != piVar10 && piVar5 != *(int **)(param_1 + 0x7c)) {
        do {
          __netdev_adjacent_dev_unlink(*piVar8,param_2,*(undefined2 *)((int)piVar8 + 6));
          piVar6 = piVar8 + 3;
          piVar8 = (int *)*piVar6 + -3;
        } while (piVar5 != (int *)*piVar6 && piVar8 != piVar10);
      }
      piVar8 = (int *)0x0;
LAB_c0627e86:
      piVar10 = (int *)(*(int *)(param_2 + 0x74) + -0xc);
      if (piVar8 != piVar10 && iVar2 != *(int *)(param_2 + 0x74)) {
        do {
          __netdev_adjacent_dev_unlink(param_1,*piVar10,*(undefined2 *)((int)piVar10 + 6));
          piVar6 = piVar10 + 3;
          piVar10 = (int *)(*piVar6 + -0xc);
        } while (iVar2 != *piVar6 && piVar8 != piVar10);
      }
      piVar8 = (int *)0x0;
      piVar10 = (int *)0x0;
LAB_c0627dbe:
      for (piVar6 = *(int **)(param_1 + 0x7c); piVar5 != piVar6; piVar6 = (int *)*piVar6) {
        piVar9 = piVar6 + -3;
        piVar7 = (int *)(*(int *)(param_2 + 0x74) + -0xc);
        if (iVar2 != *(int *)(param_2 + 0x74)) {
          if (piVar8 == piVar7 && piVar10 == piVar9) break;
          while( true ) {
            __netdev_adjacent_dev_unlink(*piVar9,*piVar7,*(undefined2 *)((int)piVar6 + -6));
            piVar1 = piVar7 + 3;
            piVar7 = (int *)(*piVar1 + -0xc);
            if (iVar2 == *piVar1) break;
            if (piVar8 == piVar7 && piVar10 == piVar9) goto LAB_c0627e30;
          }
        }
        if (piVar10 == piVar9) break;
      }
LAB_c0627e30:
      __netdev_adjacent_dev_unlink_neighbour(param_1,param_2);
      return iStack_44;
    }
  }
  return -0x10;
}
