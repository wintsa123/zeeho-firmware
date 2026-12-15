// 功能：RT 类 put_prev_task：把当前 RT 实体放回队列，累计运行时间并调用 cpuacct_charge；若带宽已超限，打印 sched: RT throttling activated 并 dequeue_top_rt_rq 限流。
// 名称：put_prev_task_rt
// 地址：0xc04390a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_prev_task_rt(int param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  iVar7 = *(int *)(param_1 + 0x454);
  if (*(undefined ***)(iVar7 + 0x28) == &PTR_DAT_c06d04a0) {
    uVar5 = *(uint *)(param_1 + 0x478);
    uVar8 = uVar5 - *(uint *)(iVar7 + 0x50);
    iVar9 = (*(int *)(param_1 + 0x47c) - *(int *)(iVar7 + 0x54)) -
            (uint)(uVar5 < *(uint *)(iVar7 + 0x50));
    if ((int)(uint)(uVar8 == 0) <= iVar9) {
      if (DAT_c080a3b0 != (undefined4 *)0x0) {
        (*(code *)*DAT_c080a3b0)
                  (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(param_1 + 0x470),
                   *(undefined4 *)(param_1 + 0x474),1);
      }
      uVar5 = *(uint *)(iVar7 + 0x58);
      iVar3 = *(int *)(iVar7 + 0x338);
      *(uint *)(iVar7 + 0x58) = uVar5 + uVar8;
      *(uint *)(iVar7 + 0x5c) = iVar9 + *(int *)(iVar7 + 0x5c) + (uint)CARRY4(uVar5,uVar8);
      if ((*(char *)(iVar3 + 0xe0) != '\0') && (*(int *)(iVar7 + 0x33c) != 0)) {
        puVar2 = (uint *)(iVar3 + 0xd8);
        HintPreloadData(puVar2);
        do {
          ExclusiveAccess(puVar2);
          uVar5 = *puVar2;
          bVar13 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar13);
        *puVar2 = uVar5 + uVar8;
        *(uint *)(iVar3 + 0xdc) = *(int *)(iVar3 + 0xdc) + iVar9 + (uint)CARRY4(uVar5,uVar8);
      }
      uVar10 = *(undefined4 *)(param_1 + 0x47c);
      *(uint *)(iVar7 + 0x50) = *(uint *)(param_1 + 0x478);
      *(undefined4 *)(iVar7 + 0x54) = uVar10;
      cpuacct_charge(iVar7,iVar3,uVar8,iVar9);
      if ((-1 < DAT_c0809400) && (iVar7 = iVar7 + 0x88, iVar7 != 0)) {
        do {
          iVar3 = *(int *)(iVar7 + 0x20);
          if ((*(int *)(iVar3 + 0x360) != 0) &&
             (*(int *)(iVar3 + 0x354) != -1 || *(int *)(iVar3 + 0x350) != -1)) {
            iVar6 = *(int *)(iVar3 + 0x360);
            uVar5 = uVar8 + *(uint *)(iVar3 + 0x348);
            uVar12 = iVar9 + *(int *)(iVar3 + 0x34c) + (uint)CARRY4(uVar8,*(uint *)(iVar3 + 0x348));
            *(uint *)(iVar3 + 0x348) = uVar5;
            *(uint *)(iVar3 + 0x34c) = uVar12;
            cVar1 = DAT_c080086c;
            if (iVar6 == 0) {
              if (*(int *)(iVar3 + 0x340) != 0) goto LAB_c0438f7a;
            }
            else if (*(int *)(iVar3 + 0x340) == 0) {
              uVar11 = *(uint *)(iVar3 + 0x354);
              bVar13 = *(uint *)(iVar6 + 0x84) <= uVar11;
              if (uVar11 == *(uint *)(iVar6 + 0x84)) {
                bVar13 = *(uint *)(iVar6 + 0x80) <= *(uint *)(iVar3 + 0x350);
              }
              if (!bVar13) {
                bVar13 = uVar12 <= uVar11;
                if (uVar11 == uVar12) {
                  bVar13 = uVar5 <= *(uint *)(iVar3 + 0x350);
                }
                if (!bVar13) {
                  iVar4 = *(int *)(iVar6 + 0x8c);
                  if (*(int *)(iVar6 + 0x88) == 0 && iVar4 == 0) {
                    *(int *)(iVar3 + 0x348) = *(int *)(iVar6 + 0x88);
                    *(int *)(iVar3 + 0x34c) = iVar4;
                  }
                  else {
                    *(undefined4 *)(iVar3 + 0x340) = 1;
                    if (cVar1 == '\0') {
                      DAT_c080086c = '\x01';
                      printk_deferred("sched: RT throttling activated\n");
                      if (*(int *)(iVar3 + 0x340) == 0) goto LAB_c0438f6a;
                    }
                    if (*(int *)(iVar3 + 0x358) == 0) {
                      iVar6 = **(int **)(*(int *)(iVar3 + 0x360) + 0x74);
                      if (iVar6 == 0) {
                        dequeue_top_rt_rq(iVar3);
                      }
                      else if (*(short *)(iVar6 + 0x14) != 0) {
                        dequeue_rt_entity();
                      }
                      goto LAB_c0438f82;
                    }
                  }
                }
              }
            }
            else {
LAB_c0438f7a:
              if (*(int *)(iVar3 + 0x358) == 0) {
LAB_c0438f82:
                resched_curr(param_1);
              }
            }
          }
LAB_c0438f6a:
          iVar7 = *(int *)(iVar7 + 0x1c);
          if (iVar7 == 0) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}
