// 功能：初始化 fprop_global 的周期长度、序号与事件计数
// 名称：fprop_global_init
// 地址：0xc052e794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fprop_global_init(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 1;
  param_1[1] = 0;
  param_1[3] = 0;
  return 0;
}
