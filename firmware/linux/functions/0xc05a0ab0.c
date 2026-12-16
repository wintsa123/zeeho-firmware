// 功能：sysfs protection_mode 读回调：若 protection_type 为 1..3 且主机支持该 DIF 类型则输出 difN，否则输出 none。
// 名称：protection_mode_show
// 地址：0xc05a0ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 protection_mode_show(int param_1,undefined4 param_2,char *param_3)

{
  uint param4;

  param4 = (uint)*(byte *)(param_1 + 0x172);
  if ((param4 < 4) &&
     (param4 != 0 &&
      ((uint)(byte)(&DAT_c06ef3ac)[param4] & *(uint *)(**(int **)(param_1 + -4) + 0x110)) != 0)) {
    snprintf(param_3,0x14,"%s%u\n","dif",param4);
    return 5;
  }
  builtin_strncpy(param_3,"none\n",6);
  return 5;
}
