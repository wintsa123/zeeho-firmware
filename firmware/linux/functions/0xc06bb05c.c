// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：xfrm6_update_pmtu
// 地址：0xc06bb05c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_update_pmtu(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc06bb06a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0xdc) + 0x10) + 0x2c))();
  return;
}
