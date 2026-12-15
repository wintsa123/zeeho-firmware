// 功能：释放 eventfd 上下文引用：原子递减 ctx->kref，计数归零时 kfree 释放 ctx 对象
// 名称：eventfd_ctx_put
// 地址：0xc04bc5a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void eventfd_ctx_put(int *param_1)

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
  if (iVar2 + -1 == 0) {
    kfree();
    return;
  }
  return;
}
