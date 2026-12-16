// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：hidinput_open
// 地址：0xc06073a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void hidinput_open(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc06073aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1d4) + 0xdc4) + 8))();
  return;
}
