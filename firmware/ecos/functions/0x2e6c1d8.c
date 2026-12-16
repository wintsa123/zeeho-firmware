// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6c1d8
// 地址：0x2e6c1d8
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02e6c1d8(char *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  if ((param_1 == (char *)0x0) && (param_1 = (char *)*param_3, (char *)*param_3 == (char *)0x0)) {
    return (char *)0x0;
  }
  do {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') {
        pcVar3 = param_1 + 1;
        if (*param_1 == '\0') {
          *param_3 = 0;
          return (char *)0x0;
        }
        do {
          pcVar2 = pcVar3 + 1;
          pcVar4 = param_2;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            if (cVar1 == *pcVar3) {
              if (*pcVar3 == '\0') {
                pcVar2 = (char *)0x0;
              }
              else {
                *pcVar3 = '\0';
              }
              *param_3 = pcVar2;
              return param_1;
            }
          } while (cVar1 != '\0');
          pcVar3 = pcVar2;
        } while( true );
      }
    } while (*param_1 != cVar1);
    param_1 = param_1 + 1;
  } while( true );
}
