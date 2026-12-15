// 功能：遍历 con_driver 注册表检查给定 console 驱动是否已绑定。
// 名称：con_is_bound
// 地址：0xc055f710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_is_bound(int param_1)

{
  int *piVar2;
  int *piVar1;

  piVar1 = (int *)&DAT_c0848624;
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 == param_1) {
      return 1;
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)&DAT_c0848720);
  return 0;
}
