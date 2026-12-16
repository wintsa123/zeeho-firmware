// 功能：添加 disk_randomness。
// 名称：add_disk_randomness
// 地址：0xc0568da4
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_disk_randomness(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x21c) == 0)) {
    return;
  }
  add_timer_randomness(*(int *)(param_1 + 0x21c),*(int *)(param_1 + 0x168) + 0x100);
  return;
}
