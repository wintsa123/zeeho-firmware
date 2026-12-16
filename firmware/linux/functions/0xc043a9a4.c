// 功能：初始化 mutex：owner 置 0、初始化 wait_lock 和 wait_list，并设置 magic/调试字段。
// 名称：__mutex_init
// 地址：0xc043a9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mutex_init(undefined4 *param_1)

{
  *param_1 = 1;
  param_1[1] = param_1 + 1;
  param_1[2] = param_1 + 1;
  return;
}
