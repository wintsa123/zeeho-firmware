// 功能：创建 IRQ 专用内核线程（可带强制线程命名 irq/%d-s-%s），设置 SCHED_FIFO 优先级并把 task 记录到描述符
// 名称：setup_irq_thread
// 地址：0xc043f234
// 组件：Linux
// 反编译器：Ghidra 12.2

uint setup_irq_thread(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int aiStack_14 [2];

  aiStack_14[0] = 0x32;
  if (param_3 == 0) {
    uVar2 = kthread_create_on_node
                      (0xc043f7e9,param_1,0xffffffff,&DAT_c074f5fc,param_2,
                       *(undefined4 *)(param_1 + 0x2c));
  }
  else {
    uVar2 = kthread_create_on_node
                      (0xc043f7e9,param_1,0xffffffff,"irq/%d-s-%s",param_2,
                       *(undefined4 *)(param_1 + 0x2c));
    aiStack_14[0] = aiStack_14[0] + -1;
  }
  if (uVar2 < 0xfffff001) {
    sched_setscheduler_nocheck(uVar2,1,aiStack_14);
    piVar3 = (int *)(uVar2 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    *(uint *)(param_1 + 0x14) = uVar2;
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 4;
    uVar2 = 0;
  }
  return uVar2;
}
