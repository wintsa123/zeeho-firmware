// 功能：设置 create_files_as。
// 名称：set_create_files_as
// 地址：0xc0430b28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_create_files_as(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 4) == -1) || (*(int *)(param_2 + 8) == -1)) {
    return 0xffffffea;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 8);
  return 0;
}
