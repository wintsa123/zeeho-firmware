// 功能：解析字符串为有符号 64 位整数：处理可选负号后用 _kstrtoull 解析绝对值，并检查 LLONG_MIN/LLONG_MAX 范围。
// 名称：kstrtoll
// 地址：0xc053e550
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtoll(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  int iStack_18;
  int iStack_14;

  if (*param_1 == '-') {
    iVar1 = _kstrtoull(param_1 + 1,param_2,&iStack_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    bVar2 = iStack_18 != 0;
    iStack_18 = -iStack_18;
    iStack_14 = -iStack_14 - (uint)bVar2;
    if ((int)(uint)(iStack_18 == 0) <= iStack_14) {
      return -0x22;
    }
  }
  else {
    if (*param_1 == '+') {
      param_1 = param_1 + 1;
    }
    iVar1 = _kstrtoull(param_1,param_2,&iStack_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iStack_14 < 0) {
      return -0x22;
    }
  }
  *param_3 = iStack_18;
  param_3[1] = iStack_14;
  return 0;
}
