// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d84fba
// 地址：0x2d84fba
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d84fba(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = param_1;
  do {
    iVar3 = (int)pcVar2 - (int)param_1;
    if (param_1 + param_2 <= pcVar2) {
      return iVar3;
    }
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 == '\0');
  return iVar3;
}
