// 功能：注销 powersave bias 处理：把全局偏置回调恢复为 generic_powersave_bias_target 并将偏置值清零。
// 名称：od_unregister_powersave_bias_handler
// 地址：0xc05f31bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void od_unregister_powersave_bias_handler(void)

{
  PTR_generic_powersave_bias_target_1_c082c490 = generic_powersave_bias_target + 1;
  od_set_powersave_bias(0);
  return;
}
