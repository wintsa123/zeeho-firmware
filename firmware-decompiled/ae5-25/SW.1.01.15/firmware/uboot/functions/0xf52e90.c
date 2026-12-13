// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xdf4 处的操作。
// 名称：FUN_00f52e90
// 地址：0xf52e90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f52e90(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 4) == *(int *)(param_1 + 0xdf4))) {
    *(undefined4 *)(param_1 + 0xdf4) = 0;
    *(undefined4 *)(param_1 + 0xdf8) = 0;
    return;
  }
  return;
}
