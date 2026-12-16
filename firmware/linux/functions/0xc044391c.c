// 功能：处理 settimeofday 系统调用：检查 CAP_SYS_TIME，校验并处理 tv/tz 参数，注入时间偏移并刷新 vsyscall 时区
// 名称：do_sys_settimeofday64
// 地址：0xc044391c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_sys_settimeofday64(int param_1,int *param_2)

{
  int iVar1;
  int iStack_18;
  int iStack_14;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) < 0) {
      return -0x16;
    }
    if (999999999 < *(uint *)(param_1 + 8)) {
      return -0x16;
    }
  }
  iStack_14 = cap_settime(param_1,param_2);
  if (iStack_14 != 0) {
    return iStack_14;
  }
  if (param_2 != (int *)0x0) {
    if (0x708 < *param_2 + 900U) {
      return -0x16;
    }
    _DAT_c083fe00 = *param_2;
    _DAT_c083fe04 = param_2[1];
    update_vsyscall_tz();
    if (DAT_c0815440 != 0) {
      DAT_c0815440 = 0;
      if (param_1 == 0) {
        if (_DAT_c083fe00 == 0) {
          DAT_c0815440 = iStack_14;
          return 0;
        }
        iStack_18 = _DAT_c083fe00 * 0x3c;
        _DAT_c083fe08 = 1;
        DAT_c0815440 = iStack_14;
        timekeeping_inject_offset(&iStack_18);
        return 0;
      }
      goto LAB_c044397e;
    }
  }
  if (param_1 == 0) {
    return 0;
  }
LAB_c044397e:
  iVar1 = do_settimeofday64(param_1);
  return iVar1;
}
