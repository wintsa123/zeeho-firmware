// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f57f64
// 地址：0xf57f64
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f57f64(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;

  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') {
      return (char *)0x0;
    }
    pcVar2 = (char *)(param_2 + -1);
    while( true ) {
      pcVar2 = pcVar2 + 1;
      param_1 = pcVar1 + 1;
      if (*pcVar2 == '\0') break;
      if (*pcVar1 == *pcVar2) {
        return pcVar1;
      }
    }
  } while( true );
}
