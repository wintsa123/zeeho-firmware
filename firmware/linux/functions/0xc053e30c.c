// 功能：解析字符串为 32 位无符号整数：用 _kstrtoull 解析后检查高位溢出，超限返回 -ERANGE。
// 名称：kstrtouint
// 地址：0xc053e30c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtouint(char *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  if (*param_1 == '+') {
    param_1 = param_1 + 1;
  }
  iVar1 = _kstrtoull(param_1,param_2,&uStack_18);
  if (-1 < iVar1) {
    iVar1 = 0;
    if (iStack_14 == 0) {
      *param_3 = uStack_18;
    }
    else {
      iVar1 = -0x22;
    }
  }
  return iVar1;
}
