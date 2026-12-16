// 功能：FIB6 清理回调：若路由记录的下一跳设备与配置设备匹配且记录中的首选源地址相符，则清空该路由的 prefsrc 指针。
// 名称：fib6_remove_prefsrc
// 地址：0xc06a389c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_remove_prefsrc(int param_1,int *param_2)

{
  int *piVar1;

  if ((*param_2 != 0 && *(int *)(param_1 + 0xc) != *param_2) ||
     (*(int *)(param_2[1] + 0x3bc) == param_1)) {
    return 0;
  }
  piVar1 = (int *)param_2[2];
  if (((*(int *)(param_1 + 0xac) == piVar1[1] && *piVar1 == *(int *)(param_1 + 0xa8)) &&
      piVar1[2] == *(int *)(param_1 + 0xb0)) && *(int *)(param_1 + 0xb4) == piVar1[3]) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return 0;
}
