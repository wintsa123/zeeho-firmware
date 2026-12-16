// 功能：按锁类型带等待获取 inode 锁：fl_flags&3 为 FL_POSIX 时循环调用 posix_lock_inode(inode, fl, 0)，返回等待码 1 时以 fl_wait（+0x34）可中断等待并检查信号，被信号打断则摘除阻塞链返回、否则重试；为 FL_FLOCK 时循环调用 flock_lock_inode 并同样等待；其他类型触发 software_udf BUG 陷阱
// 名称：locks_lock_inode_wait
// 地址：0xc04bfe48
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_lock_inode_wait(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_24 [20];

  if ((param_2[8] & 3U) == 1) {
    while (iVar2 = posix_lock_inode(param_1,param_2,0), iVar2 == 1) {
      if (*param_2 != 0) {
        init_wait_entry(auStack_24,0);
        while (iVar2 = prepare_to_wait_event(param_2 + 0xd,auStack_24,1), *param_2 != 0) {
          if (iVar2 != 0) {
LAB_c04bfef2:
            piVar3 = (int *)param_2[4];
            if (piVar3 != (int *)0x0) {
              iVar2 = param_2[3];
              *piVar3 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 4) = piVar3;
              }
              param_2[3] = 0;
              param_2[4] = 0;
            }
            piVar3 = (int *)param_2[6];
            iVar2 = param_2[5];
            *(int **)(iVar2 + 4) = piVar3;
            *piVar3 = iVar2;
            param_2[5] = (int)(param_2 + 5);
            param_2[6] = (int)(param_2 + 5);
            *param_2 = 0;
            return;
          }
          schedule();
        }
        finish_wait(param_2 + 0xd,auStack_24);
      }
    }
  }
  else {
    if ((param_2[8] & 3U) != 2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04bff1c);
      (*pcVar1)();
    }
    while (iVar2 = flock_lock_inode(param_1,param_2), iVar2 == 1) {
      while (*param_2 != 0) {
        init_wait_entry(auStack_24,0);
        while (iVar2 = prepare_to_wait_event(param_2 + 0xd,auStack_24,1), *param_2 != 0) {
          if (iVar2 != 0) goto LAB_c04bfef2;
          schedule();
        }
        finish_wait(param_2 + 0xd,auStack_24);
        iVar2 = flock_lock_inode(param_1,param_2);
        if (iVar2 != 1) {
          return;
        }
      }
    }
  }
  return;
}
