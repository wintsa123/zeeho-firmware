// 功能：功能未能确认；检查 param_1 与掩码 0xffff 按位与的结果是否为零。
// 名称：FUN_00f3be70
// 地址：0xf3be70
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3be70(uint param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if ((param_1 & 0xffff) == 0) {
    param_1 = (int)param_1 >> 0x10;
    iVar1 = 0x11;
  }
  else {
    iVar1 = 1;
  }
  if ((param_1 & 0xff) == 0) {
    param_1 = (int)param_1 >> 8;
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 0xf) == 0) {
    param_1 = (int)param_1 >> 4;
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 3) == 0) {
    param_1 = (int)param_1 >> 2;
    iVar1 = iVar1 + 2;
  }
  if ((param_1 & 1) == 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
