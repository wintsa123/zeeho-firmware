// 功能：解析字符串为有符号 long（32 位）：调用 kstrtoll 后用 LONG_MAX/LONG_MIN 检查范围并返回错误码。
// 名称：_kstrtol
// 地址：0xc053e5a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int _kstrtol(undefined4 param_1,undefined4 param_2,int *param_3)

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
