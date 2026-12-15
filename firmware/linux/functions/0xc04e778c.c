// 功能：递减 FUSE 连接引用计数：归零时释放预留给 forget 队列的请求对象并调用连接 destroy 回调；此函数带跳转目标未完全恢复告警。
// 名称：fuse_conn_put
// 地址：0xc04e778c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_conn_put(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (param_1[0x8b] != 0) {
    fuse_request_free();
  }
                    /* WARNING: Could not recover jumptable at 0xc04e77bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[0x8e])(param_1);
  return;
}
