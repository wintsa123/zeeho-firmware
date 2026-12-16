// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7cc，返回处理结果。
// 名称：FUN_ram_02ddf9ec
// 地址：0x2ddf9ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddf9ec(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(code **)(iVar1 + 0x7cc) = FUN_ram_02de0dca;
  *(code **)(iVar1 + 8) = FUN_ram_02de0dca;
  *(code **)(iVar1 + 2000) = FUN_ram_02de0dca;
  *(int *)(iVar1 + 0x10) = param_1;
  *(code **)(iVar1 + 0xc) = FUN_ram_02de3546;
  return 0;
}
