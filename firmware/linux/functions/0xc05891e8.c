// 功能：导出设备 runtime PM 当前状态文字：根据 rpm_status 枚举输出 active、suspended、suspending、resuming 等或 error/unsupported。
// 名称：rtpm_status_show
// 地址：0xc05891e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtpm_status_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0xa4) != 0) {
    iVar1 = sprintf(param_3,"error\n");
    return iVar1;
  }
  if ((*(byte *)(param_1 + 0x98) & 7) != 0) {
    iVar1 = sprintf(param_3,"unsupported\n");
    return iVar1;
  }
  if (*(uint *)(param_1 + 0xa0) < 4) {
    iVar1 = sprintf(param_3,*(char **)(&DAT_c06ee834 + *(uint *)(param_1 + 0xa0) * 4));
    return iVar1;
  }
  return -5;
}
