// 功能：设置任务组 CFS 带宽：在 mutex 保护下更新 quota/period，遍历任务树重填 runtime、解节流并启停带宽定时器，失败时恢复原值。
// 名称：tg_set_cfs_bandwidth
// 地址：0xc0433be8
// 组件：Linux
// 反编译器：Ghidra 12.2

int tg_set_cfs_bandwidth
              (int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  int aiStack_40 [2];
  ulonglong uStack_38;
  undefined8 uStack_30;

  uVar1 = CONCAT44(param_4,param_3);
  if (param_1 != -0x3f7c6ac8) {
    iVar5 = param_4 + ((999999 < param_3) - 1);
    bVar8 = iVar5 == 0;
    if (iVar5 == 0) {
      bVar8 = param_3 - 1000000 < 0x3b8b87c1;
    }
    bVar9 = param_6 == 0;
    if (param_6 == 0) {
      bVar9 = param_5 < 1000000;
    }
    if (!bVar9 && bVar8) {
      mutex_lock(&DAT_c0809408);
      uStack_30 = CONCAT44(param_6,param_5);
      if (param_6 != 0xffffffff || param_5 != 0xffffffff) {
        uVar3 = (uint)((ulonglong)param_3 * 0x8d4fdf3b >> 0x20);
        bVar8 = 0x72b020c4 < (uint)((ulonglong)param_3 * 0x8d4fdf3b);
        uVar1 = (ulonglong)param_3 * 0x83126e97 +
                (ulonglong)
                CONCAT14(0x7ced9168 < uVar3 || CARRY4(uVar3 + 0x83126e97,(uint)bVar8),
                         uVar3 + 0x83126e97 + (uint)bVar8);
        uVar3 = (uint)(uVar1 >> 0x20);
        uVar6 = (uint)((ulonglong)param_4 * 0x8d4fdf3b + (uVar1 & 0xffffffff) >> 0x20);
        uVar4 = (uint)((ulonglong)param_5 * 0x8d4fdf3b >> 0x20);
        bVar8 = 0x72b020c4 < (uint)((ulonglong)param_5 * 0x8d4fdf3b);
        uVar1 = (ulonglong)param_5 * 0x83126e97 +
                (ulonglong)
                CONCAT14(0x7ced9168 < uVar4 || CARRY4(uVar4 + 0x83126e97,(uint)bVar8),
                         uVar4 + bVar8 + 0x83126e97);
        uVar4 = (uint)(uVar1 >> 0x20);
        uVar7 = (uint)((ulonglong)param_6 * 0x8d4fdf3b + (uVar1 & 0xffffffff) >> 0x20);
        uVar1 = (ulonglong)param_4 * 0x83126e97 +
                (ulonglong)CONCAT14(CARRY4(uVar6,uVar3),uVar6 + uVar3) >> 9;
        uStack_30 = (ulonglong)param_6 * 0x83126e97 +
                    (ulonglong)CONCAT14(CARRY4(uVar7,uVar4),uVar7 + uVar4) >> 9;
      }
      aiStack_40[0] = param_1;
      uStack_38 = uVar1;
      iVar5 = walk_tg_tree_from(0xc0839538,0xc0432f7d,0xc0432659,aiStack_40);
      if (iVar5 == 0) {
        uVar4 = (uint)((param_5 & param_6) != 0xffffffff);
        bVar8 = (*(uint *)(param_1 + 0xf8) & *(uint *)(param_1 + 0xfc)) != 0xffffffff;
        uVar3 = uVar4;
        if (bVar8) {
          uVar3 = 0;
        }
        if (uVar3 != 0) {
          cfs_bandwidth_usage_inc();
        }
        disableIRQinterrupts();
        *(uint *)(param_1 + 0xf0) = param_3;
        *(uint *)(param_1 + 0xf4) = param_4;
        *(uint *)(param_1 + 0xf8) = param_5;
        *(uint *)(param_1 + 0xfc) = param_6;
        __refill_cfs_bandwidth_runtime();
        if (param_6 != 0xffffffff || param_5 != 0xffffffff) {
          start_cfs_bandwidth(param_1 + 0xf0);
        }
        enableIRQinterrupts();
        iVar2 = **(int **)(param_1 + 0x6c);
        disableIRQinterrupts();
        *(undefined4 *)(iVar2 + 0x60) = 0;
        *(undefined4 *)(iVar2 + 100) = 0;
        *(uint *)(iVar2 + 0x54) = uVar4;
        if (*(int *)(iVar2 + 0x80) != 0) {
          unthrottle_cfs_rq();
        }
        enableIRQinterrupts();
        if ((param_5 & param_6) == 0xffffffff && bVar8) {
          cfs_bandwidth_usage_dec();
        }
      }
      mutex_unlock(&DAT_c0809408);
      return iVar5;
    }
  }
  return -0x16;
}
