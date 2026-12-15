// 功能：选择 runtime PM 回调：按 dev->pm_domain、class、type、driver 顺序查找对应 suspend/resume 钩子。
// 名称：__rpm_get_callback
// 地址：0xc058a054
// 组件：Linux
// 反编译器：Ghidra 12.2

int __rpm_get_callback(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 200);
  if ((((((iVar2 == 0) &&
         ((*(int *)(param_1 + 0x30) == 0 ||
          (iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x14), iVar2 == 0)))) &&
        ((*(int *)(param_1 + 0x120) == 0 ||
         (iVar2 = *(int *)(*(int *)(param_1 + 0x120) + 0x38), iVar2 == 0)))) &&
       ((*(int *)(param_1 + 0x40) == 0 ||
        (iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x40), iVar2 == 0)))) ||
      (iVar2 = *(int *)(iVar2 + param_2), iVar2 == 0)) &&
     ((iVar2 = 0, *(int *)(param_1 + 0x44) != 0 &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x38), iVar2 = 0, iVar1 != 0)))) {
    return *(int *)(iVar1 + param_2);
  }
  return iVar2;
}
