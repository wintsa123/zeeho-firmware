// 功能：初始化 posix_timers。
// 名称：init_posix_timers
// 地址：0xc07e3938
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_posix_timers(void)

{
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [4];
  undefined4 uStack_e8;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_10c = 0;
  uStack_118 = 0xc0445d71;
  uStack_140 = 0xc0445d71;
  uStack_13c = 0xc04462bd;
  uStack_138 = 0xc0446119;
  uStack_134 = 0xc0446111;
  uStack_110 = 0xc04460f5;
  uStack_108 = 0xc0445fcd;
  uStack_104 = 0xc04460dd;
  uStack_130 = 0xc0445fcd;
  uStack_12c = 0xc04460dd;
  uStack_128 = 0xc06ce9b9;
  uStack_124 = 0xc0445fe1;
  uStack_100 = 0xc06ce9b9;
  uStack_120 = 0xc0445fb5;
  uStack_11c = 0xc0445ed1;
  uStack_fc = 0xc0445fe1;
  uStack_f8 = 0xc0445fb5;
  uStack_f4 = 0xc0445ed1;
  uStack_114 = 0;
  mmioset(auStack_ec,0,0x24);
  uStack_e8 = 0xc0445eb5;
  uStack_f0 = 0xc0445d71;
  mmioset(auStack_c4,0,0x24);
  uStack_c0 = 0xc0445e99;
  uStack_c8 = 0xc0445e05;
  mmioset(auStack_9c,0,0x24);
  uStack_98 = 0xc0445e7d;
  uStack_70 = 0xc0445e55;
  uStack_48 = 0xc0445e2d;
  uStack_78 = 0xc0445d71;
  uStack_5c = 0xc0445fe1;
  uStack_58 = 0xc0445fb5;
  uStack_34 = 0xc0445fe1;
  uStack_30 = 0xc0445fb5;
  uStack_68 = 0xc0445fcd;
  uStack_64 = 0xc04460dd;
  uStack_60 = 0xc06ce9b9;
  uStack_54 = 0xc0445ed1;
  uStack_50 = 0xc0445d71;
  uStack_40 = 0xc0445fcd;
  uStack_3c = 0xc04460dd;
  uStack_38 = 0xc06ce9b9;
  uStack_2c = 0xc0445ed1;
  uStack_74 = 0;
  uStack_4c = 0;
  uStack_6c = 0;
  uStack_44 = 0;
  uStack_a0 = 0xc0445e05;
  posix_timers_register_clock(0,&uStack_140);
  posix_timers_register_clock(1,&uStack_118);
  posix_timers_register_clock(4,&uStack_f0);
  posix_timers_register_clock(5,&uStack_c8);
  posix_timers_register_clock(6,&uStack_a0);
  posix_timers_register_clock(7,&uStack_50);
  posix_timers_register_clock(0xb,&uStack_78);
  _DAT_c084088c = kmem_cache_create("posix_timers_cache",0xa0,0,0x40000,0);
  return 0;
}
