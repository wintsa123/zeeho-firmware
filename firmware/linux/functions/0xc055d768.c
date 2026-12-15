// 功能：键盘重复速率配置：遍历所有键盘 input handle 调用 kbd_rate_helper 设置/读取 repeat 参数。
// 名称：kbd_rate
// 地址：0xc055d768
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kbd_rate(undefined4 *param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = *param_1;
  uStack_1c = param_1[1];
  uStack_14 = 0;
  uStack_18 = 0;
  input_handler_for_each_handle(&DAT_c081dbe4,&uStack_20,0xc055c78d);
  *param_1 = uStack_18;
  param_1[1] = uStack_14;
  return 0;
}
