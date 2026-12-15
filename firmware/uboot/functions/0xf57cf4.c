// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f5df90，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f57cf4
// 地址：0xf57cf4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57cf4(byte *param_1)

{
  byte bVar1;

  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (((&DAT_00f5df90)[bVar1] & 0x20) != 0);
  return;
}
