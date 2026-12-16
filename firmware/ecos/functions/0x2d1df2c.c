// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db7086，读写参数对象字段。
// 名称：FUN_ram_02d1df2c
// 地址：0x2d1df2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1df2c(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db7086(*(undefined4 *)(param_1 + 8),param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
