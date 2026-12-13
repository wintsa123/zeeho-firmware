// 功能：初始化 IRQ。
// 名称：init_IRQ
// 地址：0xc07df1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_IRQ(void)

{
                    /* WARNING: Could not recover jumptable at 0xc07df1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_c07f60ac + 0x50))();
  return;
}
