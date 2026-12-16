// 功能：遍历状态表，跳过无效条目并比较关联记录首字，命中时写回条目指针。
// 名称：FUN_08013140
// 地址：0x8013140
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08013140(int param_1,undefined4 *param_2)

{
  int *piVar1;

  *param_2 = 0;
  piVar1 = (int *)&DAT_20000754;
  while ((((short)piVar1[1] == 0 || (*(int **)(*piVar1 + 0x1c) == (int *)0x0)) ||
         (**(int **)(*piVar1 + 0x1c) != param_1))) {
    if (piVar1 == (int *)0x200007d4) {
      return 0;
    }
    piVar1 = piVar1 + 4;
  }
  *param_2 = piVar1;
  return 1;
}
