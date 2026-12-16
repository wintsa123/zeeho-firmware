// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：governor_show
// 地址：0xc05f3b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void governor_show(undefined4 param_1,int param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc05f3b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 8))(param_1,param_3);
  return;
}
