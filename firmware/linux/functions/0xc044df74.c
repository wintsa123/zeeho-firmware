// 功能：设置 POSIX alarm 定时器：取消旧 alarm，按 TIMER_ABSTIME 或相对时间计算新到期点并调用 alarm_start，回填旧值。
// 名称：alarm_timer_set
// 地址：0xc044df74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarm_timer_set(int param_1,uint param_2,int *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (_DAT_c0840d18 == 0) {
    uVar4 = 0xffffffa1;
  }
  else if ((param_2 & 0xfffffffe) == 0) {
    if (param_4 != 0) {
      alarm_timer_get(param_1,param_4);
    }
    iVar2 = alarm_try_to_cancel(param_1 + 0x40);
    if (iVar2 < 0) {
      uVar4 = 1;
    }
    else {
      lVar1 = (longlong)*param_3 * 1000000000 + (ulonglong)(uint)param_3[1];
      uVar3 = (uint)(lVar1 != 0);
      if ((int)(uint)((uint)lVar1 < 10000000) <= (int)((ulonglong)lVar1 >> 0x20)) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        lVar1 = 10000000;
      }
      *(longlong *)(param_1 + 0x98) = lVar1;
      lVar1 = (longlong)param_3[2] * 1000000000 + (ulonglong)(uint)param_3[3];
      if (param_2 != 1) {
        (**(code **)(&DAT_c0840d24 + *(int *)(param_1 + 0x8c) * 0x10))(&uStack_30);
        ktime_add_safe(&uStack_30,extraout_r1,uStack_30,uStack_2c,lVar1);
        lVar1 = CONCAT44(uStack_2c,uStack_30);
        uVar3 = extraout_r1_00;
      }
      alarm_start(param_1 + 0x40,uVar3,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
