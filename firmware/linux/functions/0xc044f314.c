// 功能：进入 nohz 空闲的核心逻辑：记录空闲起始时刻，计算下一个定时器中断并推进 jiffies，结合广播或单次模式决定何时停止 tick 或设置唤醒定时器。
// 名称：__tick_nohz_idle_enter.constprop.0
// 地址：0xc044f314
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __tick_nohz_idle_enter_constprop_0(void)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined8 uStack_50;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  int iStack_2c;

  ktime_get(&uStack_30);
  iVar1 = _DAT_c0840dbc;
  uVar7 = _DAT_c0840db8;
  iVar4 = DAT_c0816c20;
  uVar11 = CONCAT44(DAT_c0816d5c,DAT_c0816d58);
  lVar3 = CONCAT44(_DAT_c0840dbc,_DAT_c0840db8);
  DAT_c0816d14 = 1;
  DAT_c0816d18 = uStack_30;
  DAT_c0816d1c = iStack_2c;
  if (DAT_c0816cf4 == 0) {
    DAT_c0816d40 = 10000000;
    DAT_c0816d44 = 0;
    goto LAB_c044f4ee;
  }
  uVar11 = CONCAT44(DAT_c0816d5c,DAT_c0816d58);
  if (*(int *)((uint)&uStack_60 & 0xffffe000) << 0x1e < 0) goto LAB_c044f4ee;
  if (_DAT_c0838000 != 0) {
    uVar11 = CONCAT44(DAT_c0816d5c,DAT_c0816d58);
    if ((_DAT_c0840dc4 < 10) &&
       (uVar11 = CONCAT44(DAT_c0816d5c,DAT_c0816d58), (_DAT_c0838000 & 0xfffffdff) != 0)) {
      printk(&DAT_c0750a3c);
      uVar11 = CONCAT44(DAT_c0816d5c,DAT_c0816d58);
      _DAT_c0840dc4 = _DAT_c0840dc4 + 1;
    }
    goto LAB_c044f4ee;
  }
  iStack_44 = DAT_c0816d04;
  DAT_c0816d0c = DAT_c0816d0c + 1;
  if ((int)(_DAT_c0840cb8 << 0x1f) < 0) {
    do {
    } while ((_DAT_c0840cb8 & 1) != 0);
  }
  DAT_c0816d48 = 0xffff8ad0;
  uVar10 = irq_work_needs_cpu();
  if (((int)uVar10 == 0) && (-1 < (int)(_DAT_c0838000 << 0x1e))) {
    uVar11 = get_next_timer_interrupt(0xffff8ad0,(int)((ulonglong)uVar10 >> 0x20),uVar7,iVar1);
    DAT_c0816d54 = (undefined4)(uVar11 >> 0x20);
    DAT_c0816d50 = (undefined4)uVar11;
    uStack_50 = uVar11;
    if (0x7fffffffffffffff < uVar11) {
      uStack_50 = 0x7fffffffffffffff;
    }
    uStack_38 = uStack_50 - lVar3;
    iVar5 = (int)((ulonglong)uStack_38 >> 0x20);
    bVar9 = iVar5 == 0;
    if (iVar5 == 0) {
      bVar9 = (uint)uStack_38 < 0x989681;
    }
    if (!bVar9) goto LAB_c044f410;
    timer_clear_idle();
    uVar11 = CONCAT44(DAT_c0816d54,DAT_c0816d50);
    if (DAT_c0816d04 != 0) {
      if (uStack_38 != 0) goto LAB_c044f410;
      tick_nohz_restart_constprop_0(uStack_30,iStack_2c);
    }
LAB_c044f518:
    uVar11 = CONCAT44(DAT_c0816d5c,DAT_c0816d58);
    DAT_c0816d40 = *(uint *)(iVar4 + 0x10) - uStack_30;
    DAT_c0816d44 = (*(int *)(iVar4 + 0x14) - iStack_2c) -
                   (uint)(*(uint *)(iVar4 + 0x10) < uStack_30);
  }
  else {
    uStack_50._0_4_ = uVar7 + 10000000;
    uStack_50._4_4_ = iVar1 + (uint)(0xff67697f < uVar7);
    timer_clear_idle();
    uVar11 = CONCAT44(DAT_c0816d54,DAT_c0816d50);
    if (DAT_c0816d04 == 0) goto LAB_c044f518;
LAB_c044f410:
    DAT_c0816d54 = (undefined4)(uVar11 >> 0x20);
    DAT_c0816d50 = (undefined4)uVar11;
    lVar12 = timekeeping_max_deferment();
    if (DAT_c08008b0 == 0) {
      DAT_c08008b0 = -1;
      DAT_c0816d60 = 1;
    }
    else if (DAT_c08008b0 == -1) {
      if (DAT_c0816d60 == 0) {
        lVar12 = 0x7fffffffffffffff;
      }
    }
    else {
      DAT_c0816d60 = 0;
      lVar12 = 0x7fffffffffffffff;
    }
    uVar6 = (uint)((ulonglong)lVar12 >> 0x20);
    uStack_40 = -uVar7 - 1;
    uStack_3c = 0x7fffffff - iVar1;
    bVar9 = uStack_3c <= uVar6;
    if (uVar6 == uStack_3c) {
      bVar9 = uStack_40 <= (uint)lVar12;
    }
    if (bVar9) {
      uVar2 = 0x7fffffffffffffff;
    }
    else {
      uVar2 = lVar12 + lVar3;
    }
    uVar7 = (uint)(uVar2 >> 0x20);
    uVar6 = (uint)uVar2;
    bVar9 = uVar7 <= uStack_50._4_4_;
    if (uStack_50._4_4_ == uVar7) {
      bVar9 = uVar6 <= (uint)uStack_50;
    }
    if (!bVar9) {
      uVar2 = uStack_50;
    }
    iVar1 = (int)(uVar2 >> 0x20);
    iVar5 = (int)uVar2;
    if (DAT_c0816d04 == 0) {
      calc_load_enter_idle();
      uVar6 = 1;
      DAT_c0816d04 = 1;
      DAT_c0816cf8 = DAT_c0816cd0;
      DAT_c0816cfc = DAT_c0816cd4;
LAB_c044f49a:
      if (uVar2 != 0x7fffffffffffffff) {
        if (DAT_c0816cf4 == 2) {
          iStack_58 = DAT_c0816cf4;
          uStack_60 = 0;
          uStack_5c = 0;
          hrtimer_start_range_ns(&DAT_c0816cc0,uVar6,iVar5,iVar1);
          uVar7 = *(uint *)(iVar4 + 0x10);
          iVar8 = *(int *)(iVar4 + 0x14);
        }
        else {
          tick_program_event(iVar5,iVar1,1);
          uVar7 = *(uint *)(iVar4 + 0x10);
          iVar8 = *(int *)(iVar4 + 0x14);
        }
        goto LAB_c044f4be;
      }
      if (DAT_c0816cf4 == 2) {
        hrtimer_cancel(&DAT_c0816cc0);
      }
      uVar2 = 0x7fffffffffffffff;
      DAT_c0816d40 = *(uint *)(iVar4 + 0x10) - uStack_30;
      DAT_c0816d44 = (*(int *)(iVar4 + 0x14) - iStack_2c) -
                     (uint)(*(uint *)(iVar4 + 0x10) < uStack_30);
    }
    else {
      uVar7 = *(uint *)(iVar4 + 0x10);
      iVar8 = *(int *)(iVar4 + 0x14);
      if (uVar2 != *(ulonglong *)(iVar4 + 0x10)) goto LAB_c044f49a;
LAB_c044f4be:
      DAT_c0816d40 = uVar7 - uStack_30;
      DAT_c0816d44 = (iVar8 - iStack_2c) - (uint)(uVar7 < uStack_30);
      uVar11 = CONCAT44(DAT_c0816d5c,DAT_c0816d58);
      if (iVar1 < (int)(uint)(iVar5 == 0)) goto LAB_c044f4e0;
    }
    DAT_c0816d10 = DAT_c0816d10 + 1;
    uVar11 = uVar2;
  }
LAB_c044f4e0:
  if ((iStack_44 == 0) && (DAT_c0816d04 != 0)) {
    DAT_c0816d08 = DAT_c0816d48;
  }
LAB_c044f4ee:
  DAT_c0816d5c = (undefined4)(uVar11 >> 0x20);
  DAT_c0816d58 = (undefined4)uVar11;
  return;
}
