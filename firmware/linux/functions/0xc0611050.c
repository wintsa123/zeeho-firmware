// 功能：binder transactions 的 seq_file 展示：在全局锁下输出所有 proc 的事务与线程状态。
// 名称：binder_transactions_show
// 地址：0xc0611050
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc061107c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_transactions_show(undefined4 param_1)

{
  int *piVar1;
  byte bVar2;

  bVar2 = DAT_c084bd68 ^ 1;
  if (bVar2 != 0) {
    mutex_lock(&DAT_c082de28);
  }
  seq_puts(param_1,"binder transactions:\n");
  piVar1 = _DAT_c084bd60;
  do {
    if (piVar1 == (int *)0x0) break;
    print_binder_proc(param_1,piVar1,0);
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  if (bVar2 == 0) {
    return 0;
  }
  mutex_unlock(&DAT_c082de28);
  return 0;
}
