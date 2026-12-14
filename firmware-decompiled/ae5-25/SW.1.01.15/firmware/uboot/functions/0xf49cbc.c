// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f75eb4，根据条件分支处理，返回处理结果。
// 名称：FUN_00f49cbc
// 地址：0xf49cbc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00f49cbc(void)

{
  undefined4 *puVar1;

  if (_DAT_00f9c69c == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (_DAT_00f9c69c == &DAT_00f75eb4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = _DAT_00f9c69c + -0x27;
    _DAT_00f9c69c = (undefined4 *)*_DAT_00f9c69c;
  }
  return puVar1;
}
