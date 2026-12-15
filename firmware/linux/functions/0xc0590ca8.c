// 功能：释放 loop 配置或加密信息回调所占用的内存块。
// 名称：loop_exit_cb
// 地址：0xc0590ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_exit_cb(undefined4 param_1,undefined4 param_2)

{
  loop_remove(param_2);
  return 0;
}
