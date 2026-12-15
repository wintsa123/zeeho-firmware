// 功能：处理 each_cpu 事件。
// 名称：on_each_cpu
// 地址：0xc0451e98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 on_each_cpu(code *param_1,undefined4 param_2)

{
  disableIRQinterrupts();
  (*param_1)(param_2);
  return 0;
}
