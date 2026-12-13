// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_00f35a04
// 地址：0xf35a04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f35a04(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0x14);
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 0x10);
  if (uVar2 <= param_2) {
    param_2 = uVar2;
  }
  if (param_2 < uVar1) {
    *(uint *)(param_1 + 0x20) = uVar1;
  }
  else {
    *(uint *)(param_1 + 0x20) = param_2;
  }
  FUN_00f35354();
  return;
}
