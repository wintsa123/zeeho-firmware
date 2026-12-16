// 功能：适配器移除回调：对设备容器执行 i2c_do_del_adapter 清理该适配器上所有客户端。
// 名称：__process_removed_adapter
// 地址：0xc05eb9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __process_removed_adapter(int param_1)

{
  i2c_do_del_adapter(param_1 + -0x1c);
  return 0;
}
