// 功能：按队列句柄查找登记项并同时清空名称和句柄。
// 名称：FUN_0803e088
// 地址：0x803e088
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803e088(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x2000e360) == param_1) {
      *(undefined4 *)(iVar1 * 8 + 0x2000e35c) = 0;
      *(undefined4 *)(iVar1 * 8 + 0x2000e360) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 8);
  return;
}
