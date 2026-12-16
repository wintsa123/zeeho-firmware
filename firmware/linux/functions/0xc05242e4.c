// 功能：结束分区迭代：释放当前持有的分区设备引用（put_device）。
// 名称：disk_part_iter_exit
// 地址：0xc05242e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_part_iter_exit(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    put_device(*(int *)(param_1 + 4) + 0x28);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
