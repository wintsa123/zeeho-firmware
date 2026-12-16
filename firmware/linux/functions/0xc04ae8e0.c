// 功能：任务退出时释放 fs_struct：取 current/task 的 fs 指针(0x32c)并置空，递减引用计数，若减到 0 则调用 free_fs_struct 释放。
// 名称：exit_fs
// 地址：0xc04ae8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_fs(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x32c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x32c) = 0;
    iVar1 = *piVar2;
    *piVar2 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      free_fs_struct(piVar2);
      return;
    }
  }
  return;
}
