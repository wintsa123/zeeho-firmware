// 功能：释放 io_context 引用：原子递减引用计数，归零且无待销毁 icq 时直接释放，否则安排 ioc_release_fn 延迟回收。
// 名称：put_io_context
// 地址：0xc051e1d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_io_context(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;

  if (param_1 != (int *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc051e230);
      (*pcVar1)();
    }
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar3 = *param_1;
      bVar2 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar2);
    *param_1 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      disableIRQinterrupts();
      if (param_1[9] == 0) {
        kmem_cache_free(_DAT_c0847b28,param_1);
        return;
      }
      queue_work_on(1,DAT_c0800850,param_1 + 10);
      return;
    }
  }
  return;
}
