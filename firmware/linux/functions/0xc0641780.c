// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：tcf_action_dump_old
// 地址：0xc0641780
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_action_dump_old(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc064178a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x28))();
  return;
}
