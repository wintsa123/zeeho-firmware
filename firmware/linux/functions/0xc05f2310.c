// 功能：sysfs 的 scaling_governor 写接口：解析 governor 名称并转换参数，调用 cpufreq_parse_governor 与 cpufreq_set_policy 更新调速器。
// 名称：store_scaling_governor
// 地址：0xc05f2310
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_scaling_governor(void *param_1,char *param_2,int param_3)

{
  int iVar1;
  char acStack_100 [16];
  undefined1 auStack_f0 [56];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [160];

  mmiocpy(auStack_f0,param_1,0xe0);
  iVar1 = sscanf(param_2,"%15s",acStack_100);
  if ((iVar1 == 1) &&
     (iVar1 = cpufreq_parse_governor(acStack_100,auStack_b8,auStack_b0), iVar1 == 0)) {
    iVar1 = cpufreq_set_policy(param_1,auStack_f0);
    if (iVar1 == 0) {
      iVar1 = param_3;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
