// 功能：校验 timex 结构：检查 mode 权限（CAP_SYS_TIME）、字段取值范围以及 PPS/频率相关组合，返回 -EINVAL 或 -EPERM。
// 名称：ntp_validate_timex
// 地址：0xc044b7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ntp_validate_timex(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 << 0x10 < 0) {
    if (-1 < iVar1 << 0x1f) {
      return 0xffffffea;
    }
    if (-1 < iVar1 << 0x12) {
      iVar1 = capable(0x19);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = *param_1;
    }
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = capable(0x19);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = *param_1;
    if ((iVar1 << 0x11 < 0) && (2000 < param_1[0xb] - 9000U)) {
      return 0xffffffea;
    }
  }
  if (-1 < iVar1 << 0x17) {
    return 0;
  }
  iVar1 = capable(0x19);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 << 0x12 < 0) {
    if (999999999 < (uint)param_1[10]) {
      return 0xffffffea;
    }
  }
  else if (999999 < (uint)param_1[10]) {
    return 0xffffffea;
  }
  return 0;
}
