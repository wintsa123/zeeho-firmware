// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00f57ef8
// 地址：0xf57ef8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f57ef8(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    if (pcVar2 == param_1 + param_2) break;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (int)pcVar2 - (int)param_1;
}
