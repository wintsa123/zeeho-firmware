// 功能：通过函数指针 param_2[1] 转发调用。
// 名称：devm_action_release
// 地址：0xc05873b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_action_release(undefined4 param_1,undefined4 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc05873b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_2[1])(*param_2);
  return;
}
