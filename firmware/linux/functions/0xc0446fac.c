// 功能：清理进程的 CPU timer 链表：将各 timer 移出队列并重置状态
// 名称：cleanup_timers
// 地址：0xc0446fac
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_timers(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    puVar3 = (undefined4 *)piVar1[1];
    piVar2[1] = (int)puVar3;
    *puVar3 = piVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  piVar1 = (int *)param_1[2];
  piVar2 = *(int **)param_1[2];
  while (param_1 + 2 != piVar1) {
    puVar3 = (undefined4 *)piVar1[1];
    piVar2[1] = (int)puVar3;
    *puVar3 = piVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  piVar1 = (int *)param_1[4];
  piVar2 = *(int **)param_1[4];
  while (param_1 + 4 != piVar1) {
    puVar3 = (undefined4 *)piVar1[1];
    piVar2[1] = (int)puVar3;
    *puVar3 = piVar2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
