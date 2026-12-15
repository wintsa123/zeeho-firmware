// 功能：递减 static key 计数并在归零时关闭跳转点：支持 deferred 参数调度延迟工作，负数计数时打印负计数告警。
// 名称：__static_key_slow_dec
// 地址：0xc04602ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void __static_key_slow_dec(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  iVar2 = atomic_dec_and_mutex_lock(param_1,&DAT_c0818740);
  if (iVar2 == 0) {
    if (*param_1 < 0) {
      warn_slowpath_fmt("kernel/jump_label.c",0x96,"jump label: negative count!\n");
      return;
    }
    return;
  }
  if (param_2 == 0) {
    jump_label_update(param_1);
    mutex_unlock(&DAT_c0818740);
    return;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  queue_delayed_work_on(1,0,param_3,param_2);
  mutex_unlock(&DAT_c0818740);
  return;
}
