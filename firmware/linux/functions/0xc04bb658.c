// 功能：读取 signalfd：count 小于 128 字节返回 -EINVAL；循环调用 dequeue_signal 从当前任务取出 ctx 掩码内信号，无信号时非阻塞返回 -EAGAIN，否则加入 sighand->signalfd_wqh 等待队列并使任务进入可中断睡眠直到有信号或收到待处理信号（返回 -ERESTARTSYS）；取出信号后填充 struct signalfd_siginfo（signo/errno/code/pid/uid/fd/tid/band/overrun/trapno/status/int/ptr/utime/stime/addr/addr_lsb/syscall）并按 0x80 字节写入用户缓冲，返回已读字节数或 -EFAULT
// 名称：signalfd_read
// 地址：0xc04bb658
// 组件：Linux
// 反编译器：Ghidra 12.2

int signalfd_read(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  int extraout_r3_02;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_c8 [4];
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;

  uVar6 = *(undefined4 *)(param_1 + 0x78);
  if (param_3 < 0x80) {
    iVar5 = -0x16;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x1c) & 0x800;
    param_3 = param_3 >> 7;
    uVar4 = (uint)auStack_c8 & 0xffffe000;
    iVar5 = 0;
    do {
      uStack_b8 = *(undefined4 *)(uVar4 + 0xc);
      uStack_bc = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_b4 = 0xc0434289;
      disableIRQinterrupts();
      iVar1 = dequeue_signal(*(undefined4 *)(uVar4 + 0xc),uVar6,&iStack_a8);
      if (iVar1 == 0) {
        if (uVar7 != 0) {
          enableIRQinterrupts();
          iVar1 = -0xb;
          goto LAB_c04bb6b4;
        }
        add_wait_queue(*(int *)(*(int *)(uVar4 + 0xc) + 0x33c) + 0x504,&uStack_bc);
        while( true ) {
          **(undefined4 **)(uVar4 + 0xc) = 1;
          iVar1 = dequeue_signal(*(undefined4 *)(uVar4 + 0xc),uVar6,&iStack_a8);
          if (iVar1 != 0) break;
          if (**(int **)(*(int *)(uVar4 + 0xc) + 4) << 0x1f < 0) {
            iVar1 = -0x200;
            break;
          }
          enableIRQinterrupts();
          schedule();
          disableIRQinterrupts();
        }
        enableIRQinterrupts();
        remove_wait_queue(*(int *)(*(int *)(uVar4 + 0xc) + 0x33c) + 0x504,&uStack_bc);
        **(undefined4 **)(uVar4 + 0xc) = 0;
      }
      else {
        enableIRQinterrupts();
      }
      if (iVar1 < 1) goto LAB_c04bb6b4;
      uVar2 = arm_clear_user(param_2,0x80);
      uVar8 = __put_user_4(param_2,*(int *)(uVar4 + 8) + -1,iStack_a8);
      uVar8 = __put_user_4(param_2 + 4,(int)((ulonglong)uVar8 >> 0x20),uStack_a4,(int)uVar8);
      uVar7 = uStack_a0;
      uVar8 = __put_user_4(param_2 + 8,(int)((ulonglong)uVar8 >> 0x20),(int)(short)uStack_a0,
                           extraout_r3 | (uint)uVar8);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      uVar2 = uVar2 | extraout_r3_00 | (uint)uVar8;
      uVar3 = uVar7 & 0xffff0000;
      if (uVar3 == 0x30000) {
        uVar8 = __put_user_8(param_2 + 0x48,iVar1,iStack_9c,iStack_9c >> 0x1f);
        uVar2 = uVar2 | (uint)uVar8;
        if ((iStack_a8 == 7) && (uVar7 - 0x30004 < 2)) {
          uVar7 = __put_user_2(param_2 + 0x50,(int)((ulonglong)uVar8 >> 0x20),uStack_98 & 0xffff);
          uVar2 = uVar2 | uVar7;
        }
LAB_c04bb73a:
        if (uVar2 != 0) {
LAB_c04bb776:
          iVar1 = -0xe;
          goto LAB_c04bb6b4;
        }
      }
      else {
        if (0x30000 < uVar3) {
          if ((uVar3 - 0x50000 & 0xfffeffff) != 0) {
            if (uVar3 == 0x40000) {
              uVar8 = __put_user_4(param_2 + 0xc,iVar1,iStack_9c);
              uVar11 = __put_user_4(param_2 + 0x10,(int)((ulonglong)uVar8 >> 0x20),uStack_98);
              uVar9 = __put_user_4(param_2 + 0x28,(int)((ulonglong)uVar11 >> 0x20),iStack_94);
              uVar10 = __put_user_8(param_2 + 0x38,(int)((ulonglong)uVar9 >> 0x20),iStack_90,
                                    iStack_90 >> 0x1f);
              uVar7 = __put_user_8(param_2 + 0x40,(int)((ulonglong)uVar10 >> 0x20),iStack_8c,
                                   iStack_8c >> 0x1f);
              uVar2 = uVar2 | uVar7 | (uint)uVar10 | (uint)uVar9 | (uint)uVar8 | (uint)uVar11;
              goto LAB_c04bb73a;
            }
LAB_c04bb882:
            iVar1 = *(int *)(uVar4 + 8) + -1;
          }
          uVar8 = __put_user_4(param_2 + 0xc,iVar1,iStack_9c);
          uVar11 = __put_user_4(param_2 + 0x10,(int)((ulonglong)uVar8 >> 0x20),uStack_98);
          uStack_c4 = (uint)uVar8 | (uint)uVar11;
          uVar8 = __put_user_8(param_2 + 0x30,(int)((ulonglong)uVar11 >> 0x20),iStack_94,
                               iStack_94 >> 0x1f);
          uVar3 = uStack_c4 | (uint)uVar8;
          uVar7 = __put_user_4(param_2 + 0x2c,(int)((ulonglong)uVar8 >> 0x20),iStack_94);
          uVar2 = uVar3 | uVar7 | uVar2;
          goto LAB_c04bb73a;
        }
        if (uVar3 == 0x10000) {
          uVar8 = __put_user_4(param_2 + 0x18,iVar1,iStack_9c);
          uVar11 = __put_user_4(param_2 + 0x20,(int)((ulonglong)uVar8 >> 0x20),uStack_98);
          uStack_c4 = (uint)uVar8 | (uint)uVar11;
          uVar8 = __put_user_8(param_2 + 0x30,(int)((ulonglong)uVar11 >> 0x20),iStack_94,
                               iStack_94 >> 0x1f);
          uVar3 = (uint)uVar8 | uStack_c4;
          uVar7 = __put_user_4(param_2 + 0x2c,(int)((ulonglong)uVar8 >> 0x20),iStack_94);
          uVar2 = uVar2 | uVar7 | uVar3;
          goto LAB_c04bb73a;
        }
        if (uVar3 == 0x20000) {
          uVar8 = __put_user_4(param_2 + 0x1c,iVar1,iStack_9c);
          uVar7 = __put_user_4(param_2 + 0x14,(int)((ulonglong)uVar8 >> 0x20),uStack_98,(int)uVar8);
          uVar2 = uVar2 | uVar7 | extraout_r3_01;
          goto LAB_c04bb73a;
        }
        if (uVar3 != 0) goto LAB_c04bb882;
        uVar8 = __put_user_4(param_2 + 0xc,iVar1,iStack_9c);
        iVar1 = __put_user_4(param_2 + 0x10,(int)((ulonglong)uVar8 >> 0x20),uStack_98,(int)uVar8);
        if (uVar2 != 0 || (iVar1 != 0 || extraout_r3_02 != 0)) goto LAB_c04bb776;
      }
      param_3 = param_3 - 1;
      param_2 = param_2 + 0x80;
      iVar5 = iVar5 + 0x80;
      uVar7 = 1;
    } while (param_3 != 0);
    iVar1 = 0x80;
LAB_c04bb6b4:
    if (iVar5 == 0) {
      iVar5 = iVar1;
    }
  }
  return iVar5;
}
