// 功能：在临界区内读取队列当前计数，返回是否为空。
// 名称：FUN_0803d934
// 地址：0x803d934
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0803d934(int param_1)

{
  int iVar1;

  FUN_0803d674();
  iVar1 = *(int *)(param_1 + 0x38);
  FUN_0803d6b8();
  return iVar1 == 0;
}
