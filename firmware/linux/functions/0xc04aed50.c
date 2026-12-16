// 功能：解除一个 mount pin 的所有链表挂接：分别从 mount 链表(pin+0x14/0x18)与组链表(pin+0xc/0x10)把节点摘除并置空，随后在关中断下把 killed 标志(pin+8)置 1，并 __wake_up_locked 唤醒等待该 pin 消失的进程。
// 名称：pin_remove
// 地址：0xc04aed50
// 组件：Linux
// 反编译器：Ghidra 12.2

void pin_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x14);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0xc);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 8) = 1;
  __wake_up_locked(param_1,3,1,0,param_4);
  enableIRQinterrupts();
  return;
}
