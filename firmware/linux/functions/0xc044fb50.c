// 功能：检查是否可以切换到 nohz/oneshot：校验高分辨率时间保持与设备单次能力，必要时切换处理函数、初始化高精度定时器并编程下一次 tick。
// 名称：tick_check_oneshot_change
// 地址：0xc044fb50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tick_check_oneshot_change(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  disableIRQinterrupts();
  uVar3 = DAT_c0816cf0 & 0xfffffffe;
  iVar4 = DAT_c0816cf0 << 0x1f;
  DAT_c0816cf0 = uVar3;
  if ((((iVar4 < 0) && (DAT_c0816cf4 == 0)) &&
      (iVar4 = timekeeping_valid_for_hres
                         (param_1,uVar3,
                          (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) <<
                          0x1b), iVar4 != 0)) && (iVar4 = tick_is_oneshot_available(), iVar4 != 0))
  {
    if (param_1 == 0) {
      return 1;
    }
    iVar4 = tick_switch_to_oneshot(0xc044f215);
    if (iVar4 == 0) {
      hrtimer_init(&DAT_c0816cc0,1,0);
      tick_init_jiffy_update(&uStack_20);
      uVar2 = _DAT_c0840d84;
      uVar1 = _DAT_c0840d80;
      DAT_c0816cd0 = uStack_20;
      DAT_c0816cd4 = uStack_1c;
      DAT_c0816cd8 = uStack_20;
      DAT_c0816cdc = uStack_1c;
      (*pcRam00000014)(&uStack_20);
      hrtimer_forward(&DAT_c0816cc0,extraout_r1,uStack_20,uStack_1c,uVar1,uVar2);
      tick_program_event(DAT_c0816cd0,DAT_c0816cd4,1);
      DAT_c0816cf4 = 1;
      disableIRQinterrupts();
      DAT_c08008b8 = DAT_c08008b8 | 1;
    }
  }
  return 0;
}
