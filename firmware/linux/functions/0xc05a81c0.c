// 功能：sysfs type 读回调：把 MTD 类型枚举转换为名称（如 nor/nand/ram/rom/absent/unknown）并补换行输出。
// 名称：mtd_type_show
// 地址：0xc05a81c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_type_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param3;

  if (**(byte **)(param_1 + 0x4c) < 9) {
    param3 = (&PTR_s_absent_c06efa78)[**(byte **)(param_1 + 0x4c)];
  }
  else {
    param3 = "unknown";
  }
  snprintf(param_3,0x1000,"%s\n",param3);
  return;
}
