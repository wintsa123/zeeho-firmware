// 功能：断开 serio 端口：释放 device_release_driver 绑定并调用 serio_destroy_port 清理端口。
// 名称：serio_disconnect_port
// 地址：0xc05e36b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_disconnect_port(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1;
  while (param_1 + 0xec != *(int *)(param_1 + 0xec)) {
    while( true ) {
      iVar3 = iVar2;
      if ((int *)(iVar2 + 0xec) != *(int **)(iVar2 + 0xec)) {
        do {
          piVar1 = (int *)(iVar2 + 0xec);
          iVar2 = *piVar1 + -0xe4;
          piVar1 = (int *)(*piVar1 + 8);
          iVar3 = iVar2;
        } while (piVar1 != (int *)*piVar1);
      }
      iVar2 = iVar3;
      if (param_1 == iVar3) break;
      iVar2 = *(int *)(iVar3 + 0xe0);
      device_release_driver(iVar3 + 0x108);
      serio_destroy_port(iVar3);
      if (param_1 + 0xec == *(int *)(param_1 + 0xec)) goto LAB_c05e3700;
    }
  }
LAB_c05e3700:
  device_release_driver(param_1 + 0x108);
  return;
}
