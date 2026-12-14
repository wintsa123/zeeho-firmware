// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00f57dbc
// 地址：0xf57dbc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57dbc(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  do {
    pcVar3 = param_1;
    iVar2 = 0;
    param_1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  do {
    cVar1 = *(char *)(param_2 + iVar2);
    pcVar3[iVar2] = cVar1;
    iVar2 = iVar2 + 1;
  } while (cVar1 != '\0');
  return;
}
