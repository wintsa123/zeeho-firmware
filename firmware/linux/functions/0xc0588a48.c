// 功能：将调用转交给 bitmap_print_to_pagebuf。
// 名称：shared_cpu_list_show
// 地址：0xc0588a48
// 组件：Linux
// 反编译器：Ghidra 12.2

void shared_cpu_list_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  bitmap_print_to_pagebuf(1,param_3,*(int *)(param_1 + 0x4c) + 0x1c);
  return;
}
