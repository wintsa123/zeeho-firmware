// 功能：挂接（graft）qdisc：若指定父类则通过 class_ops->get/graft/put 替换该类的叶子 qdisc 并通知旧 qdisc 销毁；否则替换设备根 qdisc 或全部发送队列 qdisc（运行中设备先 deactivate 再 activate），逐队列 dev_graft_qdisc、销毁旧 qdisc、通知并更新根 qdisc 指针，返回 0 或错误码。
// 名称：qdisc_graft
// 地址：0xc063f580
// 组件：Linux
// 反编译器：Ghidra 12.2

int qdisc_graft(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               int param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_2 != 0) {
    iVar5 = *(int *)(*(int *)(param_2 + 0x10) + 4);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) == 0)) {
      return -0x5f;
    }
    iVar2 = (**(code **)(iVar5 + 0x10))(param_2,param_5);
    if (iVar2 == 0) {
      return -2;
    }
    iVar3 = (**(code **)(iVar5 + 4))(param_2,iVar2,param_6,&param_7);
    (**(code **)(iVar5 + 0x14))(param_2,iVar2);
    if (iVar3 == 0) {
      notify_and_destroy_constprop_0(param_3,param_4,param_5,param_7,param_6);
      return 0;
    }
    return iVar3;
  }
  if ((param_7 == 0) || (-1 < *(int *)(param_7 + 8) << 0x1e)) {
    uVar8 = *(uint *)(param_1 + 0x22c);
    if (param_6 == 0) {
      if ((*(uint *)(param_1 + 0x140) & 1) == 0) {
        if (uVar8 != 0) {
LAB_c063f776:
          uVar7 = 0;
          iVar5 = *(int *)(param_1 + 0x1f8);
          goto LAB_c063f6c0;
        }
      }
      else {
        dev_deactivate(param_1);
        if (uVar8 != 0) {
          iVar5 = *(int *)(param_1 + 0x1f8);
          uVar7 = 0;
          goto LAB_c063f6c0;
        }
      }
      notify_and_destroy_constprop_0(param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x234),0);
      goto LAB_c063f758;
    }
    if (-1 < *(int *)(param_6 + 8) << 0x1e) {
      if ((*(uint *)(param_1 + 0x140) & 1) == 0) {
        if ((*(int *)(*(int *)(param_6 + 0x10) + 0x38) == 0) && (uVar8 != 0)) goto LAB_c063f776;
      }
      else {
        dev_deactivate(param_1);
        if ((*(int *)(*(int *)(param_6 + 0x10) + 0x38) == 0) && (uVar8 != 0)) {
          iVar5 = *(int *)(param_1 + 0x1f8);
          uVar7 = 0;
          goto LAB_c063f6c0;
        }
      }
      notify_and_destroy_constprop_0
                (param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x234),param_6);
      goto LAB_c063f688;
    }
  }
  iVar5 = *(int *)(param_1 + 0x1f8);
  if (iVar5 == 0) {
    return -2;
  }
  uVar7 = *(uint *)(param_1 + 0x140) & 1;
  if (uVar7 == 0) {
    uVar7 = 1;
    uVar8 = 1;
    if (param_6 == 0) {
LAB_c063f6c0:
      piVar6 = (int *)(param_6 + 0x94);
      uVar9 = 0;
      do {
        if (uVar7 == 0) {
          param_7 = dev_graft_qdisc(uVar9 * 0x78 + *(int *)(param_1 + 0x228),param_6);
          if (uVar9 != 0 && param_6 != 0) goto LAB_c063f71a;
LAB_c063f6ee:
          qdisc_destroy(param_7);
        }
        else {
          param_7 = dev_graft_qdisc(iVar5,param_6);
          if (uVar9 != 0 && param_6 != 0) {
LAB_c063f71a:
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = *piVar6 + 1;
            if (uVar7 == 0) goto LAB_c063f6ee;
          }
        }
        uVar9 = uVar9 + 1;
        if (uVar8 <= uVar9) goto LAB_c063f73a;
        iVar5 = *(int *)(param_1 + 0x1f8);
      } while( true );
    }
    uVar7 = 1;
    uVar8 = 1;
    if (*(int *)(*(int *)(param_6 + 0x10) + 0x38) == 0) goto LAB_c063f6c0;
  }
  else {
    dev_deactivate(param_1);
    if ((param_6 == 0) || (*(int *)(*(int *)(param_6 + 0x10) + 0x38) == 0)) {
      iVar5 = *(int *)(param_1 + 0x1f8);
      uVar8 = uVar7;
      goto LAB_c063f6c0;
    }
  }
LAB_c063f630:
  notify_and_destroy_constprop_0(param_3,param_4,param_5,param_7,param_6);
LAB_c063f63c:
  if ((*(uint *)(param_1 + 0x140) & 1) != 0) {
    dev_activate(param_1);
  }
  return 0;
LAB_c063f73a:
  if (uVar7 == 0) {
    notify_and_destroy_constprop_0(param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x234),param_6)
    ;
    if (param_6 != 0) {
LAB_c063f688:
      if (*(int *)(*(int *)(param_6 + 0x10) + 0x38) == 0) {
        piVar6 = (int *)(param_6 + 0x94);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
      }
      *(int *)(param_1 + 0x234) = param_6;
      pcVar4 = *(code **)(*(int *)(param_6 + 0x10) + 0x38);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(param_6);
      }
      goto LAB_c063f63c;
    }
LAB_c063f758:
    *(undefined **)(param_1 + 0x234) = &DAT_c082f7b0;
    goto LAB_c063f63c;
  }
  goto LAB_c063f630;
}
