// 功能：sysctl 设置默认拥塞控制：按名称查找或自动加载模块，替换默认算法指针并更新模块引用，名称不变时直接成功返回。
// 名称：tcp_set_default_congestion_control
// 地址：0xc066e7f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_set_default_congestion_control(char *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = DAT_c0830188;
  if ((int **)DAT_c0830188 != &DAT_c0830188) {
    do {
      iVar1 = strcmp((char *)(piVar3 + 0x11),param_1);
      if (iVar1 == 0) {
        if (piVar3 != (int *)0x0) goto LAB_c066e822;
        break;
      }
      piVar3 = (int *)*piVar3;
    } while ((int **)piVar3 != &DAT_c0830188);
  }
  iVar1 = capable(0xc);
  if ((iVar1 != 0) &&
     (__request_module(1,"tcp_%s",param_1), piVar3 = DAT_c0830188,
     (int **)DAT_c0830188 != &DAT_c0830188)) {
    do {
      iVar1 = strcmp((char *)(piVar3 + 0x11),param_1);
      if (iVar1 == 0) {
        if (piVar3 == (int *)0x0) {
          return 0xfffffffe;
        }
LAB_c066e822:
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[1];
        piVar3[3] = piVar3[3] | 1;
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        DAT_c0830188[1] = (int)piVar3;
        *piVar3 = (int)DAT_c0830188;
        piVar3[1] = (int)&DAT_c0830188;
        DAT_c0830188 = piVar3;
        return 0;
      }
      piVar3 = (int *)*piVar3;
    } while ((int **)piVar3 != &DAT_c0830188);
  }
  return 0xfffffffe;
}
