// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d16b92
// 地址：0x2d16b92
// 组件：eCos
// 反编译器：Ghidra 12.2

byte * FUN_ram_02d16b92(byte *param_1)

{
  byte *pbVar1;

  if (param_1 != (byte *)0x0) {
    pbVar1 = param_1;
    do {
      do {
        param_1 = pbVar1;
        pbVar1 = param_1 + 1;
      } while (*param_1 == 0x20);
    } while ((*param_1 & 0xfd) == 9);
  }
  return param_1;
}
