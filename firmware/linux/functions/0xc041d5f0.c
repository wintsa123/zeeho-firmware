// 功能：设置 task_stack_end_magic。
// 名称：set_task_stack_end_magic
// 地址：0xc041d5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_task_stack_end_magic(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x208) = 0x57ac6e9d;
  return;
}
