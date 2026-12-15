// 功能：可被杀信号打断的写信号量慢路径(rwsem_down_write_failed_killable)：先撤销失败尝试并把 waiter 入队，尝试调整计数/唤醒读者争取写锁；循环以 TASK_KILLABLE(0x82)、enableIRQinterrupts、schedule() 等待写锁；若在等待中被致命信号打断则摘除 waiter 并返回错误，获得写锁后返回 sem 指针。
// 名称：rwsem_down_write_failed_killable
// 地址：0xc06ce4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * rwsem_down_write_failed_killable(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puStack_34 = (undefined1 *)&uStack_38;
  uStack_38 = 1;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar3 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar3);
  *param_1 = *param_1 + 0xffff;
  uStack_1c = 0;
  uStack_20 = *(undefined4 *)(((uint)&uStack_38 & 0xffffe000) + 0xc);
  disableIRQinterrupts();
  puVar7 = param_1 + 1;
  puStack_28 = puVar7;
  if (puVar7 == (uint *)param_1[1]) {
    puStack_24 = (uint *)param_1[2];
    param_1[2] = (uint)&puStack_28;
    *puStack_24 = (uint)&puStack_28;
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar6 = *param_1 - 0x10000;
      bVar3 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar3);
    *param_1 = uVar6;
    puVar4 = &uStack_38;
  }
  else {
    puStack_24 = (uint *)param_1[2];
    param_1[2] = (uint)&puStack_28;
    *puStack_24 = (uint)&puStack_28;
    uVar6 = *param_1;
    puVar4 = &uStack_38;
    if (-0x10000 < (int)uVar6) {
      uStack_30 = 1;
      puStack_2c = &uStack_30;
      __rwsem_mark_wake(param_1,1,&uStack_30);
      wake_up_q(&uStack_30);
      puVar4 = (undefined4 *)puStack_34;
    }
  }
  puStack_34 = (undefined1 *)puVar4;
  uVar5 = (uint)&uStack_38 & 0xffffe000;
  **(undefined4 **)(uVar5 + 0xc) = 0x82;
  do {
    if (uVar6 == 0xffff0000) {
      if (puVar7 == (uint *)param_1[1]) {
        uVar6 = 0xfffe0001;
      }
      else {
        uVar6 = 0xfffe0001;
        if (param_1[1] == param_1[2]) {
          uVar6 = 0xffff0001;
        }
      }
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        bVar3 = false;
        if (uVar2 == 0xffff0000) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          bVar3 = true;
          if (bVar1) {
            bVar3 = false;
            *param_1 = uVar6;
          }
        }
      } while (bVar3);
      if (uVar2 == 0xffff0000) {
        **(undefined4 **)(((uint)&uStack_38 & 0xffffe000) + 0xc) = 0;
        puStack_28[1] = (uint)puStack_24;
        *puStack_24 = (uint)puStack_28;
        enableIRQinterrupts();
        return param_1;
      }
    }
    enableIRQinterrupts();
    do {
      puVar4 = *(undefined4 **)(uVar5 + 0xc);
      if ((*(int *)puVar4[1] << 0x1f < 0) && ((int)(puVar4[0xd8] << 0x17) < 0)) {
        *puVar4 = 0;
        disableIRQinterrupts();
        puStack_28[1] = (uint)puStack_24;
        *puStack_24 = (uint)puStack_28;
        puStack_28 = (uint *)0x100;
        puStack_24 = (uint *)0x200;
        if (puVar7 == (uint *)param_1[1]) {
          HintPreloadData(param_1);
          do {
            ExclusiveAccess(param_1);
            bVar3 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar3);
          *param_1 = *param_1 + 0x10000;
        }
        else {
          __rwsem_mark_wake(param_1,0,&uStack_38);
        }
        enableIRQinterrupts();
        wake_up_q(&uStack_38);
        return (uint *)0xfffffffc;
      }
      schedule();
      **(undefined4 **)(uVar5 + 0xc) = 0x82;
      uVar6 = *param_1;
    } while ((uVar6 & 0xffff) != 0);
    disableIRQinterrupts();
  } while( true );
}
