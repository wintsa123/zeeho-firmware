// 功能：binder 的 poll 实现：取得当前线程并挂上 poll_wait 回调，检查线程 todo 与 proc 待处理工作，有工作则返回可读。
// 名称：binder_poll
// 地址：0xc060eb74
// 组件：Linux
// 反编译器：Ghidra 12.2

bool binder_poll(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  mutex_lock(&DAT_c082de28);
  iVar1 = binder_get_thread(iVar3);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c082de28);
    return (bool)8;
  }
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x40;
  if (*(int *)(iVar1 + 0x18) == 0) {
    if (iVar1 + 0x1c == *(int *)(iVar1 + 0x1c)) {
      if (*(int *)(iVar1 + 0x24) == 0x7201) {
        mutex_unlock(&DAT_c082de28);
        if (iVar3 + 0x6c != *(int *)(iVar3 + 0x6c)) {
          return true;
        }
        iVar2 = binder_has_thread_work_part_0(iVar1);
        if (iVar2 != 0) {
          return true;
        }
        if (param_2 != (undefined4 *)0x0) {
          if ((code *)*param_2 != (code *)0x0 && iVar3 + 0x74 != 0) {
            (*(code *)*param_2)(param_1,iVar3 + 0x74,param_2,1,param_4);
          }
        }
        if (iVar3 + 0x6c == *(int *)(iVar3 + 0x6c)) {
          iVar1 = binder_has_thread_work_part_0(iVar1);
          return iVar1 != 0;
        }
        return true;
      }
      goto LAB_c060eba2;
    }
    mutex_unlock(&DAT_c082de28);
    if (iVar1 + 0x1c != *(int *)(iVar1 + 0x1c)) {
      return true;
    }
  }
  else {
LAB_c060eba2:
    mutex_unlock(&DAT_c082de28);
    if ((int *)(iVar1 + 0x1c) != *(int **)(iVar1 + 0x1c)) {
      return true;
    }
  }
  if ((*(int *)(iVar1 + 0x24) == 0x7201) &&
     (iVar3 = binder_has_thread_work_part_0(iVar1), iVar3 == 0)) {
    if (param_2 != (undefined4 *)0x0) {
      if ((code *)*param_2 != (code *)0x0 && iVar1 + 0x2c != 0) {
        (*(code *)*param_2)(param_1,iVar1 + 0x2c,param_2);
        if (iVar1 + 0x1c != *(int *)(iVar1 + 0x1c)) {
          return true;
        }
        if (*(int *)(iVar1 + 0x24) != 0x7201) {
          return true;
        }
        iVar1 = binder_has_thread_work_part_0(iVar1);
        goto LAB_c060ec16;
      }
    }
    if (iVar1 + 0x1c == *(int *)(iVar1 + 0x1c)) {
      iVar1 = 0;
LAB_c060ec16:
      return iVar1 != 0;
    }
  }
  return true;
}
