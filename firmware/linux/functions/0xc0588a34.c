// 功能：将调用转交给 bitmap_print_to_pagebuf。
// 名称：shared_cpu_map_show
// 地址：0xc0588a34
// 组件：Linux
// 反编译器：Ghidra 12.2

void shared_cpu_map_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  bitmap_print_to_pagebuf(0,param_3,*(int *)(param_1 + 0x4c) + 0x1c,1);
  return;
}
