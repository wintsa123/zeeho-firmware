// 功能：读取 proc_task_net。
// 名称：get_proc_task_net
// 地址：0xc04cb924
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_proc_task_net(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pid_task(*(undefined4 *)(param_1 + -0x28),0,param_3,param_4,param_4);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 0x334) != 0)) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x334) + 0x14);
  }
  return uVar2;
}
