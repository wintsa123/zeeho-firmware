// 功能：任务退出时推送 taskstats：获取退出任务统计并构造 reply/mk_reply，遍历 taskstats 监听器列表用 netlink_unicast 发送，最后释放 skb 与缓存对象。
// 名称：taskstats_exit
// 地址：0xc045e084
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void taskstats_exit(int param_1,int param_2)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int aiStack_2c [2];

  if (_DAT_c08422e8 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x338);
  iVar7 = *(int *)(iVar6 + 0x288);
  if (*(int *)(iVar6 + 0x288) == 0) {
    if (param_1 + 0x240 != *(int *)(param_1 + 0x240)) {
      iVar1 = kmem_cache_alloc(_DAT_c08422ec,0x24080c0);
      disableIRQinterrupts();
      iVar7 = *(int *)(iVar6 + 0x288);
      if (iVar7 == 0) {
        *(int *)(iVar6 + 0x288) = iVar1;
        enableIRQinterrupts();
        if (iVar1 == 0) goto LAB_c045e218;
        iVar7 = iVar1;
      }
      else {
        enableIRQinterrupts();
        if (iVar1 != 0) {
          kmem_cache_free(_DAT_c08422ec,iVar1);
        }
      }
      goto LAB_c045e0b0;
    }
LAB_c045e218:
    iVar7 = 0;
    uVar2 = 0x158;
  }
  else {
LAB_c045e0b0:
    disableIRQinterrupts();
    iVar6 = *(int *)(*(int *)(param_1 + 0x338) + 0x288);
    if (((iVar6 != 0) && (DAT_c08008dc != 0)) && (*(int *)(param_1 + 0x448) != 0)) {
      __delayacct_add_tsk(iVar6,param_1);
    }
    uVar2 = 0x2b0;
  }
  if ((int **)DAT_c08186f0 == &DAT_c08186f0) {
    return;
  }
  iVar1 = prepare_reply(0,2,aiStack_2c,uVar2);
  iVar6 = aiStack_2c[0];
  if (iVar1 < 0) {
    return;
  }
  uVar2 = __task_pid_nr_ns(param_1,0,&DAT_c0808f18);
  iVar6 = mk_reply(iVar6,1,uVar2);
  if (iVar6 == 0) {
LAB_c045e222:
    kfree_skb(aiStack_2c[0]);
  }
  else {
    fill_stats_constprop_0(&DAT_c0808f18,param_1,iVar6);
    iVar6 = aiStack_2c[0];
    if (param_2 != 0 && iVar7 != 0) {
      uVar2 = __task_pid_nr_ns(param_1,4,&DAT_c0808f18);
      __dest = (void *)mk_reply(iVar6,2,uVar2);
      if (__dest == (void *)0x0) goto LAB_c045e222;
      mmiocpy(__dest,*(void **)(*(int *)(param_1 + 0x338) + 0x288),0x148);
    }
    **(int **)(aiStack_2c[0] + 0xa8) =
         *(int *)(aiStack_2c[0] + 0x9c) - (int)*(int **)(aiStack_2c[0] + 0xa8);
    down_read(&DAT_c08186e4);
    if ((int **)DAT_c08186f0 == &DAT_c08186f0) {
      up_read(&DAT_c08186e4);
      if (aiStack_2c[0] != 0) {
        kfree_skb(aiStack_2c[0]);
      }
    }
    else {
      iVar7 = 0;
      piVar4 = DAT_c08186f0;
      iVar6 = aiStack_2c[0];
      do {
        if ((int **)*piVar4 == &DAT_c08186f0) {
          iVar1 = 0;
        }
        else {
          iVar1 = skb_clone(iVar6,0x24000c0);
          if (iVar1 == 0) break;
        }
        iVar6 = netlink_unicast(0,iVar6,piVar4[2],0x40);
        if (iVar6 == -0x6f) {
          iVar7 = iVar7 + 1;
          *(undefined1 *)(piVar4 + 3) = 0;
        }
        piVar4 = (int *)*piVar4;
        iVar6 = iVar1;
      } while ((int **)piVar4 != &DAT_c08186f0);
      up_read(&DAT_c08186e4);
      if (iVar6 != 0) {
        kfree_skb(iVar6);
      }
      if (iVar7 != 0) {
        down_write(&DAT_c08186e4);
        piVar5 = (int *)*DAT_c08186f0;
        piVar4 = DAT_c08186f0;
        if ((int **)DAT_c08186f0 != &DAT_c08186f0) {
          do {
            if ((char)piVar4[3] == '\0') {
              iVar7 = *piVar4;
              piVar3 = (int *)piVar4[1];
              *(int **)(iVar7 + 4) = piVar3;
              *piVar3 = iVar7;
              *piVar4 = 0x100;
              piVar4[1] = 0x200;
              kfree();
            }
            bVar8 = (int **)piVar5 != &DAT_c08186f0;
            piVar4 = piVar5;
            piVar5 = (int *)*piVar5;
          } while (bVar8);
        }
        up_write(&DAT_c08186e4);
      }
    }
  }
  return;
}
