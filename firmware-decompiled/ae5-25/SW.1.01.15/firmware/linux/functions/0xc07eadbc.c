// 功能：功能未能确认；可见循环处理逻辑。
// 名称：uart_get_console
// 地址：0xc07eadbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * uart_get_console(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = (int)*(short *)(param_3 + 0x2a);
  if (((iVar1 < 0) || (param_2 <= iVar1)) ||
     ((param_1[iVar1 * 0x3f] == 0 && (param_1[iVar1 * 0x3f + 1] == 0)))) {
    iVar1 = 0;
    piVar2 = param_1;
    while (((iVar1 < param_2 && (*piVar2 == 0)) && (piVar2[1] == 0))) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x3f;
    }
  }
  *(short *)(param_3 + 0x2a) = (short)iVar1;
  return param_1 + iVar1 * 0x3f;
}
