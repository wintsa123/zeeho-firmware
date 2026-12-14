// 功能：注册架构定时器作为内核延时(udelay)时钟源：arch_timer_get_rate 读取计数频率，为0返回 -ENODEV(-6=0xfffffffa)；否则把读计数器函数指针 0xc0410fe5 与频率写入全局延时源结构(_DAT_c08361e8/_DAT_c08361ec) 并 register_current_timer_delay 注册，返回0。
// 名称：arch_timer_arch_init
// 地址：0xc07dff7a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 arch_timer_arch_init(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = arch_timer_get_rate();
  if (iVar1 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    _DAT_c08361e8 = 0xc0410fe5;
    _DAT_c08361ec = arch_timer_get_rate();
    register_current_timer_delay(&DAT_c08361e8);
    uVar2 = 0;
  }
  return uVar2;
}
