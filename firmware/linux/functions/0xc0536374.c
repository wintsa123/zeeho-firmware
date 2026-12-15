// 功能：lockref 操作：对象仍存活（引用计数为正且非死亡状态）时递增引用
// 名称：lockref_get_not_dead
// 地址：0xc0536374
// 组件：Linux
// 反编译器：Ghidra 12.2

bool lockref_get_not_dead(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (-1 < iVar1) {
    *param_1 = iVar1 + 1;
  }
  return -1 < iVar1;
}
