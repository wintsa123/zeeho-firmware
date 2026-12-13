// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f57e6c
// 地址：0xf57e6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f57e6c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar3;

  iVar2 = 0;
  while (iVar2 != param_3) {
    pcVar1 = (char *)(param_1 + iVar2);
    cVar3 = *pcVar1 - *(char *)(param_2 + iVar2);
    if ((cVar3 != '\0') || (iVar2 = iVar2 + 1, *pcVar1 == '\0')) goto LAB_00f57ea4;
  }
  cVar3 = '\0';
LAB_00f57ea4:
  return (int)cVar3;
}
