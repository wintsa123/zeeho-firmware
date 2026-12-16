// 功能：请求释放时调用调度器 put_request 回调，清理调度器为该请求保存的私有数据；无回调时直接返回。
// 名称：elv_put_request
// 地址：0xc051987c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_put_request(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0xc) + 0x44);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0519886. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2);
  return;
}
