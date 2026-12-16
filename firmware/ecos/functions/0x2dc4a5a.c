// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x2e4，返回处理结果。
// 名称：FUN_ram_02dc4a5a
// 地址：0x2dc4a5a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4a5a(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  if ((*(char *)(param_1 + 0x2e4) == '\x01') || (*(char *)(param_1 + 0x2e4) == '\x02')) {
    uVar1 = 0xd;
  }
  else {
    uVar1 = 8;
  }
  *param_2 = uVar1;
  return 0;
}
