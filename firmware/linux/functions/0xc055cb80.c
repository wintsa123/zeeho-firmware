// 功能：键盘 keycode 设置辅助回调：调用 input_set_keycode 更新扫描码映射，把结果写入上下文并返回成功与否。
// 名称：setkeycode_helper
// 地址：0xc055cb80
// 组件：Linux
// 反编译器：Ghidra 12.2

bool setkeycode_helper(int param_1,int param_2)

{
  int iVar1;

  iVar1 = input_set_keycode(*(undefined4 *)(param_1 + 0xc));
  *(int *)(param_2 + 0x28) = iVar1;
  return iVar1 == 0;
}
