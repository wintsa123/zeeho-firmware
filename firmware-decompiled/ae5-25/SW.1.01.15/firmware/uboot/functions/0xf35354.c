// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00f35354
// 地址：0xf35354
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f35354(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(*(int *)(param_1 + 8) + 4) + 4);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)();
  return;
}
