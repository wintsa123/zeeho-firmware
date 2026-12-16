// 功能：检查串口载波检测（DCD）：无 tty 或端口挂起时返回状态，否则读取 TIOCM_CAR 并返回载波是否有效。
// 名称：uart_carrier_raised
// 地址：0xc0564cbc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint uart_carrier_raised(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = (int *)(param_1 + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    if (iVar5 == 0) goto LAB_c0564ce2;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar5 + 1;
LAB_c0564ce2:
  if ((iVar5 == 0) || (iVar5 = *(int *)(param_1 + 0xc4), iVar5 == 0)) {
    warn_slowpath_null("drivers/tty/serial/serial_core.c",0x689);
    return 1;
  }
  disableIRQinterrupts();
  iVar4 = *(int *)(iVar5 + 0xac);
  if (*(code **)(iVar4 + 0x24) != (code *)0x0) {
    (**(code **)(iVar4 + 0x24))(iVar5);
    iVar4 = *(int *)(iVar5 + 0xac);
  }
  uVar2 = (**(code **)(iVar4 + 8))(iVar5);
  enableIRQinterrupts();
  piVar3 = (int *)(*(int *)(iVar5 + 0x58) + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __wake_up(*(int *)(iVar5 + 0x58) + 0xbc,3,1);
  }
  return (uVar2 & 0x7f) >> 6;
}
