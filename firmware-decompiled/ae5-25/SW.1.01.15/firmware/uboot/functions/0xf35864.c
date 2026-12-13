// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x124 处的操作。
// 名称：FUN_00f35864
// 地址：0xf35864
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f35864(int param_1)

{
  int iVar1;
  undefined1 auStack_2c [32];

  FUN_00f35484();
  *(undefined1 *)(param_1 + 0x124) = 1;
  iVar1 = FUN_00f354d0(param_1,auStack_2c,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (-1 < *(int *)(param_1 + 0x128)) {
    iVar1 = FUN_00f354d0(param_1,auStack_2c,1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (-1 < *(int *)(param_1 + 0x128)) {
      return -0x14;
    }
  }
  return 0;
}
