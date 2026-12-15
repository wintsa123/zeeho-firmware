// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02dcd5f2
// 地址：0x2dcd5f2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd5f2(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}
