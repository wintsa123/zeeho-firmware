// 功能：功能未能确认；通过 iVar1 + 0x24 处的函数指针间接调用。
// 名称：FUN_00f3e768
// 地址：0xf3e768
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3e768(int param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_00f3e3f0();
  pcVar2 = (char *)(param_1 + -1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    (**(code **)(iVar1 + 0x24))();
  }
  return;
}
