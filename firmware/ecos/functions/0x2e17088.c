// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e17088
// 地址：0x2e17088
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17088(undefined4 *param_1)

{
  char cVar1;

  do {
    cVar1 = *(char *)*param_1;
    *param_1 = (char *)*param_1 + 1;
    if (cVar1 == '\r') {
      return 1;
    }
  } while (cVar1 != '\n');
  return 1;
}
