// 功能：初始化内核时间基准：读取持久时钟与启动时钟，配置默认 clocksource 和 NTP，设置 wall/monotonic 时间并更新 timekeeper，最后打印时钟信息。
// 名称：timekeeping_init
// 地址：0xc07e3bd2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timekeeping_init(void)

{
  int iVar1;
  bool bVar2;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  read_persistent_clock64(&uStack_58);
  if ((((int)uStack_54 < 0) || (999999999 < uStack_50)) ||
     ((int)((2 - uStack_54) - (uint)(0x25c17d03 < uStack_58)) < 0 !=
      (SBORROW4(2,uStack_54) != SBORROW4(2 - uStack_54,(uint)(0x25c17d03 < uStack_58))))) {
    printk(&DAT_c07500ec);
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
  }
  else if ((uStack_54 != 0 || uStack_58 != 0) || (uStack_50 != 0)) {
    DAT_c0840c00 = 1;
  }
  read_boot_clock64(&uStack_48);
  bVar2 = uStack_44 < 3;
  if (uStack_44 == 2) {
    bVar2 = uStack_48 < 0x25c17d04;
  }
  if (bVar2) {
    if (uStack_40 < 1000000000) goto LAB_c07e3c6c;
  }
  printk(&DAT_c075014c);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
LAB_c07e3c6c:
  disableIRQinterrupts();
  _DAT_c0840900 = _DAT_c0840900 + 1;
  ntp_init();
  iVar1 = clocksource_default_clock();
  if (*(code **)(iVar1 + 0x40) != (code *)0x0) {
    (**(code **)(iVar1 + 0x40))();
  }
  tk_setup_internals_constprop_0(iVar1);
  _DAT_c0840928 = uStack_50 << (_DAT_c0840924 & 0xff);
  _DAT_c084092c =
       ((int)uStack_50 >> 0x1f) << (_DAT_c0840924 & 0xff) |
       uStack_50 << (_DAT_c0840924 - 0x20 & 0xff) | uStack_50 >> (0x20 - _DAT_c0840924 & 0xff);
  _DAT_c0840968 = uStack_58;
  _DAT_c084096c = uStack_54;
  _DAT_c08409b8 = 0;
  _DAT_c08409bc = 0;
  _DAT_c08409c0 = 0;
  if ((uStack_48 == 0 && uStack_44 == 0) && (uStack_40 == 0)) {
    uStack_40 = _DAT_c0840928 >> (_DAT_c0840924 & 0xff) |
                _DAT_c084092c << (0x20 - _DAT_c0840924 & 0xff) |
                _DAT_c084092c >> (_DAT_c0840924 - 0x20 & 0xff);
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
  }
  set_normalized_timespec64
            (&uStack_38,uStack_54,-uStack_48,-uStack_44 - (uint)(uStack_48 != 0),-uStack_40,
             (int)-uStack_40 >> 0x1f);
  tk_set_wall_to_mono(&DAT_c0840908,uStack_2c,uStack_38,uStack_34,uStack_30,uStack_2c);
  timekeeping_update(&DAT_c0840908,6);
  _DAT_c0840900 = _DAT_c0840900 + 1;
  return;
}
