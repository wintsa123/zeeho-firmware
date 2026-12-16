// 功能：FIFO 打开流程：首次打开时调用 alloc_pipe_info 创建管道，按 O_RDONLY/O_WRONLY/O_RDWR 增减对应端计数，阻塞模式且缺配对端时调用 wait_for_partner 等待，处理 O_NONBLOCK 与错误回滚。
// 名称：fifo_open
// 地址：0xc0497f88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fifo_open(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x3c);
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  iVar3 = *(int *)(param_1 + 0x110);
  if (iVar3 == 0) {
    iVar3 = alloc_pipe_info();
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    *(undefined4 *)(iVar3 + 0x28) = 1;
    iVar2 = *(int *)(param_1 + 0x110);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x110) = iVar3;
    }
    else {
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
      free_pipe_info();
      iVar3 = *(int *)(param_1 + 0x110);
    }
  }
  else {
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
  }
  *(int *)(param_2 + 0x78) = iVar3;
  mutex_lock(iVar3);
  uVar1 = *(uint *)(param_2 + 0x20) & 3;
  *(uint *)(param_2 + 0x20) = uVar1;
  if (uVar1 == 2) {
    if (iVar5 == 0x50495045) {
      iVar5 = *(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x24) = iVar5 + 1;
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
      if (iVar5 == 0) {
        __wake_up(iVar3 + 0xc,1,1,0,param_4);
      }
      goto LAB_c049800e;
    }
    if (*(int *)(param_2 + 0x1c) << 0x14 < 0) {
      if (*(int *)(iVar3 + 0x20) == 0) {
        uVar4 = 0xfffffffa;
        goto LAB_c0497fcc;
      }
      iVar5 = *(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x24) = iVar5 + 1;
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
      if (iVar5 != 0) goto LAB_c049800e;
LAB_c049807e:
      __wake_up(iVar3 + 0xc,1,1,0,param_4);
    }
    else {
      iVar5 = *(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x24) = iVar5 + 1;
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
      if (iVar5 == 0) goto LAB_c049807e;
    }
    if ((*(int *)(iVar3 + 0x20) != 0) || (iVar5 = wait_for_partner(iVar3,iVar3 + 0x30), iVar5 == 0))
    {
LAB_c049800e:
      mutex_unlock(iVar3);
      return 0;
    }
    iVar5 = *(int *)(iVar3 + 0x24) + -1;
    *(int *)(iVar3 + 0x24) = iVar5;
  }
  else {
    if (uVar1 == 3) {
      iVar2 = *(int *)(iVar3 + 0x20) + 1;
      iVar5 = *(int *)(iVar3 + 0x24) + 1;
      *(int *)(iVar3 + 0x20) = iVar2;
      *(int *)(iVar3 + 0x24) = iVar5;
      *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
      if (iVar2 == 1 || iVar5 == 1) {
        __wake_up(iVar3 + 0xc,1,1,0,param_4);
        mutex_unlock(iVar3);
        return 0;
      }
      goto LAB_c049800e;
    }
    if (uVar1 != 1) {
      uVar4 = 0xffffffea;
      goto LAB_c0497fcc;
    }
    iVar2 = *(int *)(iVar3 + 0x20);
    *(int *)(iVar3 + 0x20) = iVar2 + 1;
    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
    if (iVar2 == 0) {
      __wake_up(iVar3 + 0xc,1,1,0,param_4);
    }
    if ((iVar5 == 0x50495045) || (*(int *)(iVar3 + 0x24) != 0)) goto LAB_c049800e;
    if (*(int *)(param_2 + 0x1c) << 0x14 < 0) {
      *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(iVar3 + 0x34);
      *(undefined4 *)(param_2 + 0x74) = 0;
      goto LAB_c049800e;
    }
    iVar5 = wait_for_partner(iVar3,iVar3 + 0x34);
    if (iVar5 == 0) goto LAB_c049800e;
    iVar5 = *(int *)(iVar3 + 0x20) + -1;
    *(int *)(iVar3 + 0x20) = iVar5;
  }
  if (iVar5 == 0) {
    __wake_up(iVar3 + 0xc,1);
  }
  uVar4 = 0xfffffe00;
LAB_c0497fcc:
  mutex_unlock(iVar3);
  iVar5 = *(int *)(iVar3 + 0x28) + -1;
  *(int *)(iVar3 + 0x28) = iVar5;
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
    free_pipe_info(iVar3);
    return uVar4;
  }
  return uVar4;
}
