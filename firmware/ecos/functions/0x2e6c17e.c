// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e6c17e
// 地址：0x2e6c17e
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02e6c17e(char *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  while( true ) {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') break;
    param_1 = pcVar1 + 1;
    if (*pcVar1 == param_2) {
      pcVar2 = pcVar1;
    }
  }
  if (param_2 != '\0') {
    pcVar1 = pcVar2;
  }
  return pcVar1;
}
