// 功能：断开键盘输入处理器：关闭 input 设备、注销 input handle 并释放 handle 内存。
// 名称：kbd_disconnect
// 地址：0xc055c820
// 组件：Linux
// 反编译器：Ghidra 12.2

void kbd_disconnect(undefined4 param_1)

{
  input_close_device();
  input_unregister_handle(param_1);
  kfree(param_1);
  return;
}
