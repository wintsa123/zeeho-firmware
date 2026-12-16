// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6c14e
// 地址：0x2e6c14e
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02e6c14e(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = param_1;
  do {
    if (param_3 == 0) break;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar3 + param_3;
  for (; pcVar3 != pcVar2; pcVar3 = pcVar3 + 1) {
    *pcVar3 = '\0';
  }
  return param_1;
}
