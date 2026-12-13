// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_00f41968
// 地址：0xf41968
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f41968(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if (param_2 == *(int *)(param_1 + 0x30)) {
    return 0;
  }
  uVar1 = FUN_00f41854();
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = FUN_00f45538(*(undefined1 *)(param_1 + 1),param_1 + 0x34,param_2,1,param_4);
  if (iVar2 != 0) {
    param_2 = -1;
  }
  *(int *)(param_1 + 0x30) = param_2;
  return (uint)(iVar2 != 0);
}
