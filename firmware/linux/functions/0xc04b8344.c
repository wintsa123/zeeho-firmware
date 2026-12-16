// 功能：以任务/命名空间的挂载列表打开 seq_file：按 pid 取 task，获取 task_namespace 的 mnt_ns（无则返回 -EINVAL），持有其引用和当前工作路径 path_get，调用 seq_open_private 分配私有状态，记录 ns、path、type 与初始位置 -1，返回 0
// 名称：mounts_open_common
// 地址：0xc04b8344
// 组件：Linux
// 反编译器：Ghidra 12.2

int mounts_open_common(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0);
  if (iVar2 != 0) {
    if ((*(int *)(iVar2 + 0x334) != 0) &&
       (piVar6 = *(int **)(*(int *)(iVar2 + 0x334) + 0xc), piVar6 != (int *)0x0)) {
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      iVar4 = *(int *)(iVar2 + 0x32c);
      if (iVar4 == 0) {
        piVar5 = (int *)(iVar2 + 8);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        iVar4 = -2;
        if (iVar2 + -1 == 0) {
          __put_task_struct();
          iVar4 = -2;
        }
      }
      else {
        uStack_28 = *(undefined4 *)(iVar4 + 0x10);
        uStack_24 = *(undefined4 *)(iVar4 + 0x14);
        path_get(&uStack_28);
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
        }
        iVar4 = seq_open_private(param_2,&PTR_m_start_1_c06d2f98,0x28);
        if (iVar4 == 0) {
          puVar3 = *(undefined4 **)(*(int *)(param_2 + 0x78) + 0x48);
          *(int *)(*(int *)(param_2 + 0x78) + 0x40) = piVar6[0xe];
          *puVar3 = piVar6;
          puVar3[1] = uStack_28;
          puVar3[2] = uStack_24;
          puVar3[3] = param_3;
          puVar3[6] = 0xffffffff;
          puVar3[7] = 0xffffffff;
          return 0;
        }
        path_put(&uStack_28);
      }
      put_mnt_ns(piVar6);
      return iVar4;
    }
    piVar6 = (int *)(iVar2 + 8);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
      return -0x16;
    }
  }
  return -0x16;
}
