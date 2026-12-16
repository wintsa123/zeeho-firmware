// 功能：邻居表周期性 GC：更新统计，按 60 秒周期为各 neigh_parms 重算随机 reachable_time，遍历哈希桶清理过期/未解析邻居、丢弃其队列并回收表项，最后重新调度自身。
// 名称：neigh_periodic_work
// 地址：0xc0630454
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_periodic_work(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  longlong lVar4;
  undefined1 auStack_a0 [128];

  uVar1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0x5c) + 0x20) = *(int *)(*(int *)(param_1 + 0x5c) + 0x20) + 1;
  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x58) + 60000 < 0) {
    *(undefined4 *)(param_1 + 0x58) = 0xffff8ad0;
    piVar3 = (int *)*(int *)(param_1 + -0x1c);
    while ((int *)(param_1 + -0x1c) != piVar3) {
      lVar4 = (ulonglong)uVar1 << 0x20;
      if (piVar3[0x10] != 0) {
        lVar4 = neigh_rand_reach_time_part_0(piVar3[0x10],uVar1);
      }
      uVar1 = (uint)((ulonglong)lVar4 >> 0x20);
      piVar3[10] = (int)lVar4;
      piVar3 = (int *)*piVar3;
    }
  }
  if ((*(int *)(param_1 + -0x10) <= *(int *)(param_1 + 0x54)) && (1 << (piVar2[1] & 0xffU) != 0)) {
    uVar1 = 0;
    do {
      piVar3 = (int *)(*piVar2 + uVar1 * 4);
      piVar2 = *(int **)(*piVar2 + uVar1 * 4);
      while (piVar2 != (int *)0x0) {
        if ((*(byte *)((int)piVar2 + 0x49) & 0x9b) == 0) {
          if (piVar2[0x10] - piVar2[3] < 0) {
            piVar2[0x10] = piVar2[3];
          }
          if ((piVar2[5] != 1) ||
             ((*(byte *)((int)piVar2 + 0x49) != 0x20 &&
              (-1 < piVar2[0x10] + 30000 + *(int *)(piVar2[2] + 0x4c))))) goto LAB_c06304ea;
          *piVar3 = *piVar2;
          *(undefined1 *)((int)piVar2 + 0x4b) = 1;
          neigh_cleanup_and_release();
        }
        else {
LAB_c06304ea:
          piVar3 = piVar2;
        }
        piVar2 = (int *)*piVar3;
      }
      __local_bh_enable_ip(0xc06304f4,0x200);
      _cond_resched();
      *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
      piVar2 = *(int **)(param_1 + 0x60);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(1 << (piVar2[1] & 0xffU)));
  }
  queue_delayed_work_on(1,DAT_c0800850,param_1,*(int *)(param_1 + -0x40) >> 1);
  __local_bh_enable_ip(0xc063051e,0x200);
  return;
}
