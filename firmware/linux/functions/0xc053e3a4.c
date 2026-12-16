// 功能：解析字符串为 16 位无符号整数：调用 _kstrtoull 后检查结果是否超过 0xffff，超限返回 -ERANGE。
// 名称：kstrtou16
// 地址：0xc053e3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtou16(char *param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  uint uStack_18;
  int iStack_14;

  if (*param_1 == '+') {
    param_1 = param_1 + 1;
  }
  iVar1 = _kstrtoull(param_1,param_2,&uStack_18);
  if (-1 < iVar1) {
    iVar1 = 0;
    if (iStack_14 == 0 && uStack_18 == (uStack_18 & 0xffff)) {
      *param_3 = (short)uStack_18;
    }
    else {
      iVar1 = -0x22;
    }
  }
  return iVar1;
}
