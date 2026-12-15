// 功能：open 回调辅助：把 file->private_data 或 f_op 设为给定值并返回 1，表示需要后续 complete_open 继续处理
// 名称：finish_no_open
// 地址：0xc0490650
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 finish_no_open(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 1;
}
