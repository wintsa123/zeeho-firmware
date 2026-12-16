// 功能：等待 writeback_work 完成：先对 work->done(work+0x20) 原子减一，若变为 0 直接返回；否则 init_wait_entry 初始化等待项，循环 prepare_to_wait_event 在 wb->work_completion(+0x104) 上等待并 schedule() 直到 done 归零，最后 finish_wait 清理。
// 名称：wb_wait_for_completion
// 地址：0xc04ab78c
// 组件：Linux
// 反编译器：Ghidra 12.2

void wb_wait_for_completion(int param_1,int *param_2)

{
  bool bVar1;
  undefined1 auStack_24 [24];

  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + -1;
  if (*param_2 == 0) {
    return;
  }
  init_wait_entry(auStack_24,0);
  while (prepare_to_wait_event(param_1 + 0x104,auStack_24,2), *param_2 != 0) {
    schedule();
  }
  finish_wait(param_1 + 0x104,auStack_24);
  return;
}
