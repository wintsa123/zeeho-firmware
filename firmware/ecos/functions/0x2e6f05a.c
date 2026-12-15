// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e6ecc0、FUN_ram_02e6e2ca，返回处理结果。
// 名称：FUN_ram_02e6f05a
// 地址：0x2e6f05a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6f05a(undefined4 param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6e2b4();
  uVar1 = FUN_ram_02e6ecc0(param_1);
  FUN_ram_02e6e2ca();
  return uVar1;
}
