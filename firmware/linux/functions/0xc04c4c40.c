// 功能：proc_root_link：读取 /proc/pid/root 对应的路径；get_pid_task 取任务，从 task->fs（偏移 0x32c）取 root path（fs+0x10），path_get 增加引用后写回 path 参数，失败返回 -ENOENT。
// 名称：proc_root_link
// 地址：0xc04c4c40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_root_link(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x28) + -0x28),0,param_3,
                       *(int *)(param_1 + 0x28),param_4);
  if (iVar2 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar4 = *(int *)(iVar2 + 0x32c);
    if (iVar4 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      uVar3 = *(undefined4 *)(iVar4 + 0x14);
      *param_2 = *(undefined4 *)(iVar4 + 0x10);
      param_2[1] = uVar3;
      path_get(param_2);
      uVar3 = 0;
    }
    piVar5 = (int *)(iVar2 + 8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
      return uVar3;
    }
  }
  return uVar3;
}
