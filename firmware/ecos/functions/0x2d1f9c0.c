// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e482ac，读写参数对象字段。
// 名称：FUN_ram_02d1f9c0
// 地址：0x2d1f9c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1f9c0(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02e482ac(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
