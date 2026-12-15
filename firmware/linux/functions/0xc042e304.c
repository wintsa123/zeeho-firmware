// 功能：释放 pid 结构：关中断回免费各层 pidmap、唤醒等待者，解除 pid 哈希并调用 call_rcu_sched 延迟释放。
// 名称：free_pid
// 地址：0xc042e304
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pid(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  disableIRQinterrupts();
  uVar6 = 0;
  iVar5 = param_1;
  do {
    while( true ) {
      iVar3 = *(int *)(iVar5 + 0x24);
      piVar1 = *(int **)(iVar5 + 0x28);
      iVar2 = *(int *)(iVar5 + 0x20);
      *piVar1 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar1;
      }
      *(undefined4 *)(iVar5 + 0x28) = 0x200;
      uVar4 = *(int *)(iVar2 + 0x18) - 1;
      *(uint *)(iVar2 + 0x18) = uVar4;
      if (uVar4 < 3) break;
      if (uVar4 == 0x80000000) {
        if (*(int *)(iVar2 + 0x1c) != 0) {
          warn_slowpath_null("kernel/pid.c",0x119);
        }
        *(undefined4 *)(iVar2 + 0x18) = 0;
LAB_c042e32e:
        queue_work_on(1,0,iVar2 + 0x44);
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x10;
      if (*(uint *)(param_1 + 4) < uVar6) goto LAB_c042e37e;
    }
    if (uVar4 == 0) goto LAB_c042e32e;
    uVar6 = uVar6 + 1;
    wake_up_process(*(undefined4 *)(iVar2 + 0x1c));
    iVar5 = iVar5 + 0x10;
  } while (uVar6 <= *(uint *)(param_1 + 4));
LAB_c042e37e:
  iVar5 = param_1 + 0x1c;
  uVar6 = 0;
  do {
    uVar6 = uVar6 + 1;
    free_pidmap(iVar5);
    iVar5 = iVar5 + 0x10;
  } while (uVar6 <= *(uint *)(param_1 + 4));
  call_rcu_sched(param_1 + 0x14,0xc042e279);
  return;
}
