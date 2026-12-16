// 功能：轻量级信号量(ldsem)写获取：原子给计数减 0xffff(写锁位)，若低16位等于1(独占成功)返回true；否则关中断把写 waiter 挂入队列，循环检查当前计数：可获取时调整计数并最后一次尝试 CAS 成功则唤醒读者(__ldsem_wake_readers)，否则按指定状态调用 schedule_timeout 睡眠超时；获得写锁返回true，被打断/超时则摘除 waiter 并返回false。
// 名称：ldsem_down_write
// 地址：0xc06cecec
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ldsem_down_write(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  uint *puStack_20;
  undefined4 *puStack_1c;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    uVar3 = *param_1 - 0xffff;
    bVar5 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar5);
  *param_1 = uVar3;
  bVar5 = true;
  if ((uVar3 & 0xffff) != 1) {
    puVar4 = *(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc);
    disableIRQinterrupts();
    while( true ) {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        bVar5 = false;
        if (uVar2 == uVar3) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          bVar5 = true;
          if (bVar1) {
            bVar5 = false;
            *param_1 = uVar3 - 1;
          }
        }
      } while (bVar5);
      if (uVar3 == uVar2) break;
      if ((uVar2 & 0xffff) == 1) {
        enableIRQinterrupts();
LAB_c06cedd6:
        return param_1 != (uint *)0x0;
      }
      uVar3 = uVar2;
    }
    puStack_20 = (uint *)param_1[5];
    param_1[5] = (uint)&puStack_24;
    *puStack_20 = (uint)&puStack_24;
    *puVar4 = 2;
    puStack_1c = puVar4;
    puStack_24 = param_1 + 4;
    while (param_2 != 0) {
      enableIRQinterrupts();
      param_2 = schedule_timeout();
      disableIRQinterrupts();
      *puVar4 = 2;
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        uVar3 = *param_1;
        bVar5 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar5);
      *param_1 = uVar3 + 1;
      uVar3 = uVar3 + 1;
      do {
        if ((uVar3 & 0xffff) == 1) {
          puStack_24[1] = (uint)puStack_20;
          *puStack_20 = (uint)puStack_24;
          enableIRQinterrupts();
          *puVar4 = 0;
          goto LAB_c06cedd6;
        }
        HintPreloadData(param_1);
        do {
          ExclusiveAccess(param_1);
          uVar2 = *param_1;
          bVar5 = false;
          if (uVar2 == uVar3) {
            bVar1 = (bool)hasExclusiveAccess(param_1);
            bVar5 = true;
            if (bVar1) {
              bVar5 = false;
              *param_1 = uVar3 - 1;
            }
          }
        } while (bVar5);
        bVar5 = uVar3 != uVar2;
        uVar3 = uVar2;
      } while (bVar5);
    }
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      bVar5 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar5);
    *param_1 = *param_1 + 0x10000;
    puStack_24[1] = (uint)puStack_20;
    *puStack_20 = (uint)puStack_24;
    puStack_24 = (uint *)0x100;
    puStack_20 = (uint *)0x200;
    if (param_1 + 4 == (uint *)param_1[4]) {
      __ldsem_wake_readers(param_1);
      enableIRQinterrupts();
      *puVar4 = 0;
    }
    else {
      enableIRQinterrupts();
      *puVar4 = 0;
    }
    bVar5 = false;
  }
  return bVar5;
}
