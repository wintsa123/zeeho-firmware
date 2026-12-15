// 功能：带最小与最大限制的 int 转换：处理符号、检查范围并在越界时返回 -EINVAL。
// 名称：do_proc_dointvec_minmax_conv
// 地址：0xc0422684
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
do_proc_dointvec_minmax_conv(char *param_1,uint *param_2,uint *param_3,int param_4,int *param_5)

{
  uint uVar1;

  if (param_4 == 0) {
    uVar1 = *param_3;
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
      *param_1 = '\x01';
    }
    else {
      *param_1 = '\0';
    }
    *param_2 = uVar1;
    return 0;
  }
  if (*param_1 == '\0') {
    uVar1 = *param_2;
    if ((int)uVar1 < 0) {
      return 0xffffffea;
    }
  }
  else {
    if (0x80000000 < *param_2) {
      return 0xffffffea;
    }
    uVar1 = -*param_2;
  }
  if ((((int *)*param_5 == (int *)0x0) || (*(int *)*param_5 <= (int)uVar1)) &&
     (((int *)param_5[1] == (int *)0x0 || ((int)uVar1 <= *(int *)param_5[1])))) {
    *param_3 = uVar1;
    return 0;
  }
  return 0xffffffea;
}
