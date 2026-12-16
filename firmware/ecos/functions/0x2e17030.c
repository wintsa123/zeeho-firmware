// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16f76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e17030
// 地址：0x2e17030
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17030(undefined4 *param_1,byte *param_2)

{
  byte bVar1;

  FUN_ram_02e16f76();
  while( true ) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    if (bVar1 == 0) {
      return 1;
    }
    if (*(byte *)*param_1 != (bVar1 | 0x20)) break;
    *param_1 = (byte *)*param_1 + 1;
  }
  return 0xff;
}
