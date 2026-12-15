// 功能：按序号在ping socket集合中取第idx个匹配项，遍历时用ping_get_first/ping_get_next定位。
// 名称：ping_get_idx
// 地址：0xc0681b10
// 组件：Linux
// 反编译器：Ghidra 12.2

int ping_get_idx(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = ping_get_first(param_1,0);
  if (iVar1 == 0) {
LAB_c0681b44:
    iVar1 = 0;
  }
  else if (param_3 != 0 || param_4 != 0) {
    do {
      iVar1 = ping_get_next(param_1);
      if (iVar1 == 0) goto LAB_c0681b44;
      bVar2 = param_3 != 0;
      param_3 = param_3 + -1;
      param_4 = param_4 + -1 + (uint)bVar2;
    } while (param_3 != 0 || param_4 != 0);
  }
  return iVar1;
}
