// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f57e40
// 地址：0xf57e40
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f57e40(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;

  iVar2 = 0;
  do {
    pcVar1 = (char *)(param_1 + iVar2);
    cVar3 = *pcVar1 - *(char *)(param_2 + iVar2);
    if (cVar3 != '\0') break;
    iVar2 = iVar2 + 1;
  } while (*pcVar1 != '\0');
  return (int)cVar3;
}
