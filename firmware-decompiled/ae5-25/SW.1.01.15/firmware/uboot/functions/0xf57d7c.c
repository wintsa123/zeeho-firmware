// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f57d7c
// 地址：0xf57d7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57d7c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  do {
    cVar1 = *(char *)(param_2 + iVar2);
    *(char *)(param_1 + iVar2) = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  return;
}
