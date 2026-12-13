// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_00f4c6f8
// 地址：0xf4c6f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4c6f8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  FUN_00f4a078();
  if ((*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xd9c), *(int *)(param_1 + 0x1c) != iVar1)) {
    iVar2 = 0;
    FUN_00f4c5b8(param_1,iVar1,"deleted",0,0,param_2);
  }
  FUN_00f4a3c8(param_1);
  FUN_00f4b8e4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),1,0x684,iVar2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00f4a430(param_1);
  return 1;
}
