// 功能：功能未能确认；通过 DAT_c07f60ac + 0x54 处的函数指针间接调用。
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
