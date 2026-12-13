// 功能：功能未能确认。
// 名称：FUN_00f4f908
// 地址：0xf4f908
// 组件：U-Boot
// 反编译器：Ghidra 12.2

ulonglong FUN_00f4f908(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) == -1) {
    return (ulonglong)*(uint *)(param_1 + 0x124);
  }
  return CONCAT44(*(int *)(param_1 + 0x1f0),*(uint *)(param_1 + 0x124));
}
