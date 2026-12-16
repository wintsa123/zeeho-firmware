// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e16f76
// 地址：0x2e16f76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e16f76(undefined4 *param_1)

{
  char *pcVar1;

  do {
    pcVar1 = (char *)*param_1;
    *param_1 = pcVar1 + 1;
  } while (*pcVar1 == ' ');
  *param_1 = pcVar1;
  return 1;
}
