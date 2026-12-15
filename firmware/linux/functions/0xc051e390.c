// 功能：读取 task_io_context。
// 名称：get_task_io_context
// 地址：0xc051e390
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_task_io_context(int param_1)

{
  int iVar1;

  do {
    iVar1 = *(int *)(param_1 + 0x3a8);
    if (iVar1 != 0) {
      get_io_context(iVar1);
      return iVar1;
    }
    iVar1 = create_task_io_context(param_1);
  } while (iVar1 == 0);
  return 0;
}
