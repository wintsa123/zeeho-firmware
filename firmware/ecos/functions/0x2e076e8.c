// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e076d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e076e8
// 地址：0x2e076e8
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e076e8(int param_1)

{
  uint uVar1;

  if (*(char *)(param_1 + 0x34) == '\x01') {
    uVar1 = FUN_ram_02e076d4();
    return *(uint *)(param_1 + 0x28) <= uVar1;
  }
  uVar1 = FUN_ram_02e076d4();
  return 0x3fffff < uVar1;
}
