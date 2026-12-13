// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f57ed8
// 地址：0xf57ed8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f57ed8(char *param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (int)pcVar2 - (int)param_1;
}
