// 功能：功能未能确认；可见对 unregister_netdevice_queue 的调用。
// 名称：sit_destroy_tunnels
// 地址：0xc06ccb00
// 组件：Linux
// 反编译器：Ghidra 12.2

void sit_destroy_tunnels(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
  piVar3 = *(int **)(param_1 + 0xa0);
  piVar2 = (int *)*piVar3;
  while ((int *)(param_1 + 0xa0) != piVar3) {
    if ((undefined *)piVar3[0xf8] == &DAT_c08031bc) {
      unregister_netdevice_queue(piVar3 + -0xd,param_2);
    }
    piVar3 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  piVar3 = (int *)(iVar5 + 200);
  do {
    piVar1 = piVar3 + 1;
    piVar2 = (int *)(*piVar3 + -4);
    do {
      piVar2 = piVar2 + 1;
      for (piVar4 = (int *)*piVar2; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      }
    } while ((int *)(*piVar3 + 0x3c) != piVar2);
    piVar3 = piVar1;
  } while (piVar1 != (int *)(iVar5 + 0xd4));
  return;
}
