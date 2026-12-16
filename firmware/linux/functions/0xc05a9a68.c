// 功能：通过表中偏移 0x7c 处的函数指针转发调用。
// 名称：part_get_fact_prot_info
// 地址：0xc05a9a68
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_get_fact_prot_info(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05a9a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x238) + 0x7c))();
  return;
}
