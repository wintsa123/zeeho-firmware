// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6c19e
// 地址：0x2e6c19e
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02e6c19e(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      param_1 = (char *)0x0;
    }
    return param_1;
  }
  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') {
      return (char *)0x0;
    }
    iVar2 = 0;
    while( true ) {
      if (param_2[iVar2] == '\0') {
        return pcVar1;
      }
      param_1 = pcVar1 + 1;
      if (pcVar1[iVar2] != param_2[iVar2]) break;
      iVar2 = iVar2 + 1;
    }
  } while( true );
}
