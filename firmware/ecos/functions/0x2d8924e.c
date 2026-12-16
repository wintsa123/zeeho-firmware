// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d8924e
// 地址：0x2d8924e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8924e(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1b5be();
  return 0;
}
