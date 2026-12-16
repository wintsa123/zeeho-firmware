// 功能：读取 first_slab。
// 名称：get_first_slab
// 地址：0xc048a540
// 组件：Linux
// 反编译器：Ghidra 12.2

int * get_first_slab(int *param_1)

{
  int *piVar1;

  if ((param_1 == (int *)*param_1) || (piVar1 = (int *)*param_1 + -5, piVar1 == (int *)0x0)) {
    param_1[0xd] = 1;
    piVar1 = (int *)param_1[4];
    if (piVar1 == param_1 + 4) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = piVar1 + -5;
    }
  }
  return piVar1;
}
