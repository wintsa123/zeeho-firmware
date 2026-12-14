// 功能：注册调度时钟源：校验读时钟回调，用 clocks_calc_mult_shift 计算换算系数并初始化 clock_read_data，启动定时刷新 hrtimer，并按情况打印时钟注册信息与告警。
// 名称：sched_clock_register
// 地址：0xc07e4038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sched_clock_register(code *param_1,int param_2,uint param_3)

{
  longlong lVar1;
  undefined4 extraout_r1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uStack_68;
  int iStack_64;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  uint uStack_40;
  uint uStack_3c;
  code *pcStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  if (param_3 < DAT_c0816ca0) {
    return;
  }
  warn_slowpath_null("kernel/time/sched_clock.c",0xb3);
  clocks_calc_mult_shift(&uStack_58,&uStack_54,param_3,1000000000,0xe10);
  uVar2 = 0xffffffff >> (0x20U - param_2 & 0xff);
  uVar5 = 0xffffffffU >> (0x40U - param_2 & 0xff) | -1 << (param_2 - 0x20U & 0xff) | uVar2;
  uVar4 = 0xffffffff >> (0x40U - param_2 & 0xff);
  DAT_c0816ca0 = param_3;
  uVar8 = clocks_calc_max_nsecs(uStack_58,uStack_54,0,uVar2,uVar5,uVar4,0);
  DAT_c0816c9c = (undefined4)((ulonglong)uVar8 >> 0x20);
  DAT_c0816c98 = (undefined4)uVar8;
  uStack_50 = DAT_c0816c48;
  iStack_4c = DAT_c0816c4c;
  uStack_48._0_4_ = DAT_c0816c50;
  uStack_48._4_4_ = DAT_c0816c54;
  uStack_40 = DAT_c0816c58;
  uStack_3c = DAT_c0816c5c;
  pcStack_38 = (code *)DAT_c0816c60;
  uStack_34 = DAT_c0816c64;
  uStack_30 = DAT_c0816c68;
  uStack_2c = DAT_c0816c6c;
  uVar9 = (*param_1)();
  lVar10 = (*DAT_c0816ca4)();
  lVar10 = lVar10 - CONCAT44(uStack_48._4_4_,(undefined4)uStack_48);
  lVar1 = (ulonglong)((uint)lVar10 & uStack_40) * (ulonglong)uStack_34;
  iStack_64 = (int)((ulonglong)lVar1 >> 0x20);
  uVar2 = uStack_34 * ((uint)((ulonglong)lVar10 >> 0x20) & uStack_3c) + iStack_64;
  uStack_68 = (uint)lVar1;
  uVar6 = uStack_68 >> (uStack_30 & 0xff) | uVar2 << (0x20 - uStack_30 & 0xff) |
          uVar2 >> (uStack_30 - 0x20 & 0xff);
  bVar7 = CARRY4(uVar6,uStack_50);
  uStack_50 = uVar6 + uStack_50;
  iStack_4c = (uVar2 >> (uStack_30 & 0xff)) + iStack_4c + (uint)bVar7;
  uStack_34 = uStack_58;
  uStack_30 = uStack_54;
  DAT_c0816ca4 = param_1;
  uStack_40 = uVar5;
  uStack_3c = uVar4;
  pcStack_38 = param_1;
  uStack_48 = uVar9;
  update_clock_read_data(&uStack_50);
  if (_DAT_c0840da8 != 0) {
    hrtimer_start_range_ns(0xc0840d88,extraout_r1,DAT_c0816c98,DAT_c0816c9c,0,0,1);
  }
  if (param_3 < 4000000) {
    if (param_3 < 1000) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = 0x6b;
      param_3 = param_3 / 1000;
    }
  }
  else {
    uVar3 = 0x4d;
    param_3 = param_3 / 1000000;
  }
  printk(&DAT_c0750968,param_2,param_3,uVar3,uStack_58 >> (uStack_54 & 0xff),0,uVar8);
  return;
}
