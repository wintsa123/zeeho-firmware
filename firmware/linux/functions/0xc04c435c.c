// 功能：comm_show：/proc/pid/comm 显示；get_pid_task 获取目标任务后用 seq_printf("%s\n", task+0x30c) 打印 comm 名称，随后原子递减并释放 task 引用。
// 名称：comm_show
// 地址：0xc04c435c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 comm_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x48) + -0x28),0,param_3,
                       *(int *)(param_1 + 0x48),param_4);
  if (iVar2 == 0) {
    uVar5 = 0xfffffffd;
  }
  else {
    seq_printf(param_1,"%s\n",iVar2 + 0x30c);
    piVar3 = (int *)(iVar2 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
      return 0;
    }
    uVar5 = 0;
  }
  return uVar5;
}
