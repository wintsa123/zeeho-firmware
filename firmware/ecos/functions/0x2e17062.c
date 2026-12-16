// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16f76，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e17062
// 地址：0x2e17062
// 组件：eCos
// 反编译器：Ghidra 12.2

char FUN_ram_02e17062(undefined4 *param_1)

{
  char *pcVar1;

  FUN_ram_02e16f76();
  pcVar1 = (char *)*param_1;
  if (*pcVar1 < ' ') {
    return -1;
  }
  *param_1 = pcVar1 + 1;
  return *pcVar1;
}
