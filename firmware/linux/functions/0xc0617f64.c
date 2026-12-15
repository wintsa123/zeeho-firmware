// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：sock_common_setsockopt
// 地址：0xc0617f64
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_common_setsockopt(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0617f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0x20))();
  return;
}
