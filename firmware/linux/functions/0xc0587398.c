// 功能：devm action 匹配回调：比较两个 action 资源的函数指针与数据指针是否相同。
// 名称：devm_action_match
// 地址：0xc0587398
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_action_match(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;

  if (param_2[1] == param_3[1]) {
    bVar1 = *param_2 == *param_3;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
