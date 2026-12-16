// 功能：读取传感器类保存的校准参数串并输出到 sysfs；参数指针为空时报错并返回 -EINVAL。
// 名称：sensors_calibrate_show
// 地址：0xc061351c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sensors_calibrate_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *param3;

  param3 = *(char **)(*(int *)(param_1 + 0x4c) + 0x50);
  if (param3 == (char *)0x0) {
    dev_err(param_1,"Invalid sensor params\n");
    return -0x16;
  }
  iVar1 = snprintf(param_3,0x1000,"%s\n",param3);
  return iVar1;
}
