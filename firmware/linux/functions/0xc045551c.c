// 功能：将 kallsyms 迭代位置递增并调用 update_iter 刷新当前符号；没有下一项时返回 NULL。
// 名称：s_next
// 地址：0xc045551c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 s_next(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  iVar1 = update_iter(*(undefined4 *)(param_1 + 0x48));
  if (iVar1 == 0) {
    param_2 = 0;
  }
  return param_2;
}
