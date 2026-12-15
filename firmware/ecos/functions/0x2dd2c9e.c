// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d260、0x40000000、0x2d270。
// 名称：FUN_ram_02dd2c9e
// 地址：0x2dd2c9e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2c9e(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)(param_1 + 0x2d260);
  uVar2 = *puVar1;
  *(undefined4 *)((uVar2 | 0x40000000) + *(int *)(param_1 + 0x2d270) * 0x400) = param_2;
  if (uVar2 + 4 < 0x100000) {
    *puVar1 = uVar2 + 4;
    return;
  }
  *puVar1 = uVar2 - 0xffffc;
  return;
}
