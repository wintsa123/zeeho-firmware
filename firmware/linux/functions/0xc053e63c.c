// 功能：解析字符串为 int：调用 kstrtoll 后用 INT_MAX/INT_MIN 检查范围，超限返回 -ERANGE。
// 名称：kstrtoint
// 地址：0xc053e63c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtoint(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iStack_10;
  int iStack_c;

  iVar1 = kstrtoll(param_1,param_2,&iStack_10);
  if (-1 < iVar1) {
    if (iStack_c == iStack_10 >> 0x1f) {
      *param_3 = iStack_10;
      iVar1 = 0;
    }
    else {
      iVar1 = -0x22;
    }
  }
  return iVar1;
}
