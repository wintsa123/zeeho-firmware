// 功能：初始化 alarmtimer 框架：清零 alarmtimer 工作结构、设置定时器基础、注册 POSIX 时钟与 RTC 定时器，并注册平台驱动/设备和类接口，失败时回滚。
// 名称：alarmtimer_init
// 地址：0xc07e3ec0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint alarmtimer_init(void)

{
  uint uVar1;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 auStack_3c [4];
  char *pcStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  mmioset(auStack_64,0,0x18);
  uStack_68 = 0xc044d841;
  uStack_60 = 0xc044dc21;
  uStack_58 = 0xc044dc7d;
  uStack_54 = 0xc044e0ad;
  uStack_4c = 0xc044df75;
  uStack_48 = 0xc044df55;
  uStack_44 = 0xc044dbad;
  rtc_timer_init(0xc0840d48,0);
  posix_timers_register_clock(8,&uStack_68);
  posix_timers_register_clock(9,&uStack_68);
  _DAT_c0840d38 = 7;
  _DAT_c0840d24 = 0xc044d781;
  _DAT_c0840d34 = 0xc044d791;
  _DAT_c0840d28 = 0;
  _DAT_c0840d1c = 0;
  _DAT_c0840d20 = 0;
  _DAT_c0840d2c = 0;
  _DAT_c0840d30 = 0;
  DAT_c08169f8 = _DAT_c084ab04;
  uVar1 = class_interface_register(&DAT_c08169f0);
  if (uVar1 == 0) {
    uVar1 = __platform_driver_register(&DAT_c0816a04,0);
    if (uVar1 == 0) {
      mmioset(auStack_3c,0,0x2c);
      pcStack_38 = "alarmtimer";
      uStack_34 = 0xffffffff;
      uStack_40 = uVar1;
      uStack_30 = uVar1;
      uStack_2c = uVar1;
      uStack_28 = uVar1;
      uStack_24 = uVar1;
      uVar1 = platform_device_register_full(&uStack_40);
      if (uVar1 < 0xfffff001) {
        return 0;
      }
      platform_driver_unregister(&DAT_c0816a04);
    }
    class_interface_unregister(&DAT_c08169f0);
  }
  return uVar1;
}
