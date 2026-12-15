// 功能：exit_files：进程退出时把 files 指针从 task 上取下（置空），调用 put_files_struct 释放引用。
// 名称：exit_files
// 地址：0xc04a472c
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_files(int param_1)

{
  if (*(int *)(param_1 + 0x330) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x330) = 0;
  put_files_struct();
  return;
}
