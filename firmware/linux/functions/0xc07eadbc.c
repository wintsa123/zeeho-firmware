// 功能：查找 UART 控制台配置项：优先使用 param_3 中记录的索引，若索引无效或对应槽位为空则从表头查找首个空槽位，回写索引并返回该表项指针。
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
