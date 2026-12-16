// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_ram_02e0b024
// 地址：0x2e0b024
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0b024(char *param_1,int param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;

  *param_3 = 0;
  if (2 < param_2) {
    pcVar2 = param_1 + param_2 + -1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if ((cVar1 == '\v') && (*param_1 == 'w')) {
        return 0;
      }
      *param_3 = *param_3 + 1;
    } while (param_1 != pcVar2);
  }
  return 0xffffffff;
}
