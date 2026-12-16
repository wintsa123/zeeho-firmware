// 功能：旧式信号量释放(__up)：从等待队列取出第一个等待项并摘链，把等待项标志位置1表示已唤醒，重置其状态字段(0x100/0x200)，然后 wake_up_process 唤醒对应任务。
// 名称：__up
// 地址：0xc06cdecc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __up(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 4);
  iVar1 = *piVar3;
  piVar2 = (int *)piVar3[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined1 *)(piVar3 + 3) = 1;
  *piVar3 = 0x100;
  piVar3[1] = 0x200;
  wake_up_process(piVar3[2]);
  return;
}
