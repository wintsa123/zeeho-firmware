// 功能：平台时钟初始化(time_init)：若板级 machine_desc(DAT_c07f60ac) 的 +0x54 处注册了 timer 初始化回调则直接调用它(通常用于注册定时器中断)，否则直接返回。
// 名称：time_init
// 地址：0xc07dfc0a
// 组件：Linux
// 反编译器：Ghidra 12.2

void time_init(void)

{
  if (*(code **)(DAT_c07f60ac + 0x54) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc07dfc18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_c07f60ac + 0x54))();
  return;
}
