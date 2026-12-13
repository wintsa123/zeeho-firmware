// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd80 处的操作。
// 名称：FUN_00f4b35c
// 地址：0xf4b35c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4b35c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0xd80) = 0;
  *(undefined4 *)(param_1 + 0xd84) = 0;
  *(undefined4 *)(param_1 + 0xd9c) = 0;
  *(undefined4 *)(param_1 + 0xd98) = 0;
  uVar1 = FUN_00f4b318(param_1,3,0x4000);
  *(undefined4 *)(param_1 + 0xd98) = uVar1;
  uVar1 = FUN_00f4b318(param_1,4,0x4000);
  *(undefined4 *)(param_1 + 0xd9c) = uVar1;
  uVar1 = FUN_00f4b318(param_1,1,0x41b6);
  *(undefined4 *)(param_1 + 0xd80) = uVar1;
  iVar2 = FUN_00f4b318(param_1,2,0x41b6);
  *(int *)(param_1 + 0xd84) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xd80) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xd98) == 0) || (*(int *)(param_1 + 0xd9c) == 0)) {
    return 0;
  }
  FUN_00f4aefc(*(int *)(param_1 + 0xd80),iVar2);
  return 1;
}
