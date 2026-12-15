// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：m_show
// 地址：0xc04a5018
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_show(int param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc04a501e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x48) + 0xc))(param_1,param_2 + -0x38);
  return;
}
