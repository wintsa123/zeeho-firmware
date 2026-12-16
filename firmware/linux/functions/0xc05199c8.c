// 功能：返回表达式 *(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 200 的值。
// 名称：blk_get_backing_dev_info
// 地址：0xc05199c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_get_backing_dev_info(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 200;
}
