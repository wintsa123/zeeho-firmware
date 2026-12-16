// 功能：更新 idle/iowait 时间统计：按传入的 now 与上次快照累加空闲或 iowait 时间，刷新快照，并把纳秒差值换算成 cputime 输出。
// 名称：update_ts_time_stats.constprop.0
// 地址：0xc044f610
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_ts_time_stats_constprop_0
               (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,ulonglong *param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  if (DAT_c0816d14 != 0) {
    uVar4 = param_3 - DAT_c0816d18;
    iVar7 = (param_4 - DAT_c0816d1c) - (uint)(param_3 < DAT_c0816d18);
    iVar3 = nr_iowait_cpu();
    if (iVar3 == 0) {
      bVar8 = CARRY4(DAT_c0816d30,uVar4);
      DAT_c0816d30 = DAT_c0816d30 + uVar4;
      DAT_c0816d34 = DAT_c0816d34 + iVar7 + (uint)bVar8;
    }
    else {
      bVar8 = CARRY4(DAT_c0816d38,uVar4);
      DAT_c0816d38 = DAT_c0816d38 + uVar4;
      DAT_c0816d3c = DAT_c0816d3c + iVar7 + (uint)bVar8;
    }
    DAT_c0816d18 = param_3;
    DAT_c0816d1c = param_4;
  }
  if (param_5 != (ulonglong *)0x0) {
    uVar4 = (int)param_4 >> 0x1f;
    uVar5 = (uVar4 ^ param_3) - uVar4;
    uVar6 = ((uVar4 ^ param_4) - uVar4) - (uint)((uVar4 ^ param_3) < uVar4);
    lVar1 = (ulonglong)uVar5 * 0x8d4fdf3b;
    uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar8 = 0x72b020c4 < (uint)lVar1;
    uVar2 = (ulonglong)uVar5 * 0x83126e97 +
            (ulonglong)
            CONCAT14(0x7ced9168 < uVar4 || CARRY4(uVar4 + 0x83126e97,(uint)bVar8),
                     uVar4 + bVar8 + 0x83126e97);
    uVar4 = (uint)(uVar2 >> 0x20);
    uVar5 = (uint)((ulonglong)uVar6 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
    uVar2 = (ulonglong)uVar6 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4)
            >> 9;
    if ((int)param_4 < 0) {
      uVar2 = CONCAT44(-(int)(uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
    }
    *param_5 = uVar2;
  }
  return;
}
