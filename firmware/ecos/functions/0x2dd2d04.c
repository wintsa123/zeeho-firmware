// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d264、0x100000，返回处理结果。
// 名称：FUN_ram_02dd2d04
// 地址：0x2dd2d04
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dd2d04(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x2d264);
  if (uVar1 <= param_2) {
    uVar1 = uVar1 + 0x100000;
  }
  return uVar1 - param_2 >> 10;
}
