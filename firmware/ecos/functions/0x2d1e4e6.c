// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db5626，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1e4e6
// 地址：0x2d1e4e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e4e6(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db5626(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
