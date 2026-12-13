// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：__down_interruptible
// 地址：0xc06cdd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __down_interruptible(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  char cStack_14;

  piStack_1c = *(int **)(param_1 + 8);
  iVar1 = 0x7fffffff;
  puVar2 = *(undefined4 **)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  iStack_20 = param_1 + 4;
  *(int **)(param_1 + 8) = &iStack_20;
  *piStack_1c = (int)&iStack_20;
  cStack_14 = '\0';
  puStack_18 = puVar2;
  while( true ) {
    if ((*(uint *)puVar2[1] & 1) != 0) {
      *(int **)(iStack_20 + 4) = piStack_1c;
      *piStack_1c = iStack_20;
      return 0xfffffffc;
    }
    if (iVar1 < 1) break;
    *puVar2 = 1;
    enableIRQinterrupts();
    iVar1 = schedule_timeout();
    disableIRQinterrupts();
    if (cStack_14 != '\0') {
      return 0;
    }
  }
  *(int **)(iStack_20 + 4) = piStack_1c;
  *piStack_1c = iStack_20;
  return 0xffffffc2;
}
