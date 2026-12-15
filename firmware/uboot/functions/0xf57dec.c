// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f57dec
// 地址：0xf57dec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57dec(char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  if (param_3 == 0) {
    return;
  }
  do {
    pcVar4 = param_1;
    iVar2 = 0;
    param_1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  do {
    iVar3 = iVar2;
    cVar1 = *(char *)(param_2 + iVar3);
    pcVar4[iVar3] = cVar1;
    if (cVar1 == '\0') {
      return;
    }
    iVar2 = iVar3 + 1;
  } while (param_3 != iVar3 + 1);
  pcVar4[iVar3 + 1] = '\0';
  return;
}
