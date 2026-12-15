// 功能：激活网络设备调度：若设备当前 qdisc 还是 noop_qdisc，则按队列数与 IFF_NO_QUEUE 标志为单队列或多队列创建默认 qdisc（pfifo_fast/noqueue）并挂载、加入散列；随后为每个发送队列设置 qdisc_sleeping、清除停用状态、初始化 trans_start 并启动看门狗。
// 名称：dev_activate
// 地址：0xc063de2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_activate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  if (*(undefined **)(param_1 + 0x234) == &DAT_c082f7b0) {
    iVar3 = *(int *)(param_1 + 0x228);
    if (*(uint *)(param_1 + 0x22c) < 2) {
      if (*(uint *)(param_1 + 0x22c) != 0) {
        uVar2 = *(uint *)(param_1 + 0x144) & 0x200000;
        goto LAB_c063dee6;
      }
LAB_c063df48:
      piVar6 = (int *)(*(int *)(iVar3 + 8) + 0x94);
      *(int *)(param_1 + 0x234) = *(int *)(iVar3 + 8);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x144) & 0x200000;
      if (uVar2 != 0) {
LAB_c063dee6:
        uVar8 = 0;
        iVar5 = iVar3;
        while( true ) {
          iVar5 = uVar8 * 0x78 + iVar5;
          puVar4 = DAT_c082f848;
          if (uVar2 != 0) {
            puVar4 = &DAT_c0801698;
          }
          iVar7 = qdisc_create_dflt(iVar5,puVar4,0xffffffff);
          if (iVar7 == 0) {
            netdev_info(param_1,"activation failed\n");
          }
          else {
            if (*(uint *)(param_1 + 0x22c) < 2) {
              *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 0x50;
            }
            *(int *)(iVar5 + 8) = iVar7;
          }
          uVar8 = uVar8 + 1;
          if (*(uint *)(param_1 + 0x22c) <= uVar8) break;
          iVar5 = *(int *)(param_1 + 0x228);
          uVar2 = *(uint *)(param_1 + 0x144) & 0x200000;
        }
        goto LAB_c063df48;
      }
      iVar3 = qdisc_create_dflt(iVar3,&DAT_c0801770,0xffffffff);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0x234) = iVar3;
        (**(code **)(*(int *)(iVar3 + 0x10) + 0x38))();
      }
    }
    if (*(int *)(param_1 + 0x234) != 0) {
      qdisc_hash_add();
    }
  }
  if (-1 < *(int *)(param_1 + 0x30) << 0x1d) {
    if (*(int *)(param_1 + 0x22c) == 0) {
      iVar3 = *(int *)(param_1 + 0x1f8);
      bVar1 = false;
      if (iVar3 == 0) {
        return;
      }
    }
    else {
      iVar3 = 0;
      uVar2 = 0;
      do {
        iVar7 = *(int *)(param_1 + 0x228) + iVar3;
        iVar5 = *(int *)(iVar7 + 8);
        if (-1 < *(int *)(iVar5 + 8) << 0x1f) {
          disableIRQinterrupts();
          *(uint *)(iVar5 + 0x7c) = *(uint *)(iVar5 + 0x7c) & 0xfffffffd;
        }
        *(int *)(iVar7 + 4) = iVar5;
        uVar2 = uVar2 + 1;
        *(undefined4 *)(iVar7 + 0x3c) = 0;
        iVar3 = iVar3 + 0x78;
      } while (uVar2 < *(uint *)(param_1 + 0x22c));
      iVar3 = *(int *)(param_1 + 0x1f8);
      bVar1 = true;
      if (iVar3 == 0) goto LAB_c063deb2;
    }
    iVar5 = *(int *)(iVar3 + 8);
    if (-1 < *(int *)(iVar5 + 8) << 0x1f) {
      disableIRQinterrupts();
      *(uint *)(iVar5 + 0x7c) = *(uint *)(iVar5 + 0x7c) & 0xfffffffd;
    }
    *(int *)(iVar3 + 4) = iVar5;
    if (bVar1) {
LAB_c063deb2:
      iVar3 = *(int *)(param_1 + 0x228);
      if (*(int *)(iVar3 + 0x3c) != -30000) {
        *(undefined4 *)(iVar3 + 0x3c) = 0xffff8ad0;
      }
      __netdev_watchdog_up(param_1,0xffff8ad0,iVar3,param_4);
      return;
    }
  }
  return;
}
