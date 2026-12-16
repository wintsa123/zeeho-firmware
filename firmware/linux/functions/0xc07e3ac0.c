// 功能：初始化 posix_cpu_timers。
// 名称：init_posix_cpu_timers
// 地址：0xc07e3ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e3b9c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_posix_cpu_timers(void)

{
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;

  mmioset(auStack_64,0,0x24);
  uStack_68 = 0xc04475c9;
  uStack_60 = 0xc0447585;
  uStack_58 = 0xc044730d;
  uStack_54 = 0xc0447dc9;
  uStack_50 = 0xc04470fd;
  mmioset(auStack_3c,0,0x24);
  uStack_38 = 0xc044757d;
  uStack_40 = 0xc04475b1;
  uStack_30 = 0xc0447305;
  posix_timers_register_clock(2,&uStack_68);
  posix_timers_register_clock(3,&uStack_40);
  _DAT_c0840890 = 10000000;
  return 0;
}
