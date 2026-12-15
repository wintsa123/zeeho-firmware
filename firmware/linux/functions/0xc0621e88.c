// 功能：执行 pernet_operations 的退出回调：遍历 net_exit_list 链表，对每个 net 调用 ops->exit(net)，最后若提供 exit_batch 则调用之。
// 名称：ops_exit_list
// 地址：0xc0621e88
// 组件：Linux
// 反编译器：Ghidra 12.2

void ops_exit_list(int param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;

  pcVar2 = *(code **)(param_1 + 0xc);
  if ((pcVar2 != (code *)0x0) && (piVar1 = (int *)*param_2, param_2 != piVar1)) {
    while( true ) {
      (*pcVar2)(piVar1 + -10);
      piVar1 = (int *)*piVar1;
      if (param_2 == piVar1) break;
      pcVar2 = *(code **)(param_1 + 0xc);
    }
  }
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0621eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(param_2);
  return;
}
