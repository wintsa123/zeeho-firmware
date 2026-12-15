// 功能：从 RT 队列栈逐级出队：对每层调用 dequeue_top_rt_rq/__delist_rt_entity，更新位图与 rt_nr_running，并校验任务组深度与队列状态（含 kernel/sched/rt.c 告警）。
// 名称：dequeue_rt_stack
// 地址：0xc04389b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_rt_stack(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;

  if (param_1 == 0) {
    dequeue_top_rt_rq(uRam00000020);
    return;
  }
  iVar2 = 0;
  while( true ) {
    *(int *)(param_1 + 0x18) = iVar2;
    if (*(int *)(param_1 + 0x1c) == 0) break;
    iVar2 = param_1;
    param_1 = *(int *)(param_1 + 0x1c);
  }
  dequeue_top_rt_rq(*(undefined4 *)(param_1 + 0x20));
  do {
    if (*(short *)(param_1 + 0x14) == 0) {
LAB_c04389e8:
      param_1 = *(int *)(param_1 + 0x18);
    }
    else {
      puVar4 = *(uint **)(param_1 + 0x20);
      if ((param_2 & 6) != 2) {
        if ((*(short *)(param_1 + 0x16) == 0) && (DAT_c0834717 == '\0')) {
          DAT_c0834717 = '\x01';
          warn_slowpath_null("kernel/sched/rt.c",0x4e2);
        }
        __delist_rt_entity(param_1,puVar4);
      }
      *(undefined2 *)(param_1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x24) == 0) {
        iVar2 = *(int *)(param_1 + -0x70);
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x338);
      }
      if (99 < iVar2) {
        warn_slowpath_null("kernel/sched/rt.c",0x499);
      }
      uVar3 = puVar4[0xcc];
      if (uVar3 == 0) {
        warn_slowpath_null("kernel/sched/rt.c",0x49a);
        uVar3 = puVar4[0xcc];
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x330);
      }
      uVar3 = uVar3 - iVar2;
      puVar4[0xcc] = uVar3;
      if (*(int *)(param_1 + 0x24) == 0) {
        uVar1 = (uint)(*(int *)(param_1 + 0xb8) == 2);
      }
      else {
        uVar1 = *(uint *)(*(int *)(param_1 + 0x24) + 0x334);
      }
      puVar4[0xcd] = puVar4[0xcd] - uVar1;
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 == 0) {
        uVar1 = *(uint *)(param_1 + -0x70);
      }
      else {
        uVar1 = *(uint *)(iVar2 + 0x338);
      }
      if (uVar3 == 0) {
        uVar1 = 100;
LAB_c0438aa0:
        puVar4[0xce] = uVar1;
        iVar2 = *(int *)(param_1 + 0x24);
        if (iVar2 != 0) goto LAB_c0438a68;
LAB_c0438aaa:
        bVar5 = *(int *)(param_1 + -0x70) != *(int *)(param_1 + -0x68);
      }
      else {
        if ((int)uVar1 < (int)puVar4[0xce]) {
          warn_slowpath_null("kernel/sched/rt.c",0x433);
          iVar2 = *(int *)(param_1 + 0x24);
          uVar3 = puVar4[0xcc];
        }
        else if (uVar1 == puVar4[0xce]) {
          uVar1 = *puVar4;
          if (uVar1 == 0) {
            uVar1 = puVar4[1];
            if (uVar1 == 0) {
              uVar1 = puVar4[2];
              if (uVar1 == 0) {
                uVar1 = 0x7f - LZCOUNT(-puVar4[3] & puVar4[3]);
              }
              else {
                uVar1 = 0x5f - LZCOUNT(-uVar1 & uVar1);
              }
            }
            else {
              uVar1 = 0x3f - LZCOUNT(-uVar1 & uVar1);
            }
          }
          else {
            uVar1 = 0x1f - LZCOUNT(-uVar1 & uVar1);
          }
          goto LAB_c0438aa0;
        }
        if (iVar2 == 0) goto LAB_c0438aaa;
LAB_c0438a68:
        bVar5 = false;
        if (*(int *)(iVar2 + 0x358) != 0) {
          bVar5 = true;
        }
      }
      if (bVar5) {
        puVar4[0xd6] = puVar4[0xd6] - 1;
      }
      if ((uVar3 != 0) || (puVar4[0xd6] == 0)) goto LAB_c04389e8;
      warn_slowpath_null("kernel/sched/rt.c",0x45f);
      param_1 = *(int *)(param_1 + 0x18);
    }
    if (param_1 == 0) {
      return;
    }
  } while( true );
}
