// 功能：异步密码操作完成回调：忽略 -EINPROGRESS 返回值，把最终返回码写入请求上下文，并调用 complete 唤醒正在等待该请求的线程。
// 名称：cryptodev_complete
// 地址：0xc0514534
// 组件：Linux
// 反编译器：Ghidra 12.2

void cryptodev_complete(int param_1,int param_2)

{
  if (param_2 == -0x73) {
    return;
  }
  *(int *)(*(int *)(param_1 + 0xc) + 0xc) = param_2;
  complete();
  return;
}
