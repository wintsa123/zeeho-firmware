// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f57eac
// 地址：0xf57eac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f57eac(char *param_1,char param_2)

{
  char cVar1;

  do {
    cVar1 = *param_1;
    if (cVar1 == param_2) {
      return param_1;
    }
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (char *)0x0;
}
