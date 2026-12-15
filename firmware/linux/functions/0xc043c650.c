// 功能：注销 kmsg_dump 回调：关中断把 dumper 从全局 dumpers 链表删除，并用 synchronize_sched 等待正在执行的读者退出。
// 名称：kmsg_dump_unregister
// 地址：0xc043c650
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kmsg_dump_unregister(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    uVar3 = 0xffffffea;
  }
  else {
    piVar2 = (int *)param_1[1];
    iVar1 = *param_1;
    uVar3 = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    param_1[1] = 0x200;
  }
  synchronize_sched((uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  return uVar3;
}
