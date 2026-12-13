// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xdf8 处的操作。
// 名称：FUN_00f52ec4
// 地址：0xf52ec4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f52ec4(int param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  if (*(uint *)(param_1 + 0xdf4) == 0) {
    return;
  }
  if (*(uint *)(param_3 + 4) < *(uint *)(param_1 + 0xdf4)) {
    *(uint *)(param_1 + 0xdf4) = *(uint *)(param_3 + 4);
    *(undefined4 *)(param_1 + 0xdf8) = param_2;
  }
  return;
}
