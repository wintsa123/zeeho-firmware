// 功能：sysctl 设置 devkmsg 日志级别：proc_dostring 解析写入字符串，成功则调用 __control_devkmsg 更新 devkmsg_log 状态。
// 名称：devkmsg_sysctl_set_loglvl
// 地址：0xc043d1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devkmsg_sysctl_set_loglvl
              (undefined4 param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char acStack_2a [10];

  uVar1 = DAT_c0800880;
  if (param_2 == 0) {
    iVar2 = proc_dostring();
    return iVar2;
  }
  if ((DAT_c0800880 & 4) == 0) {
    strncpy(acStack_2a,s_ratelimit_c080a5d4,10);
    iVar2 = proc_dostring(param_1,param_2,param_3,param_4,param_5);
    if ((iVar2 == 0) &&
       ((iVar3 = __control_devkmsg(s_ratelimit_c080a5d4), iVar3 < 0 || (iVar3 + 1 != *param_4)))) {
      iVar2 = -0x16;
      DAT_c0800880 = uVar1;
      strncpy(s_ratelimit_c080a5d4,acStack_2a,10);
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
