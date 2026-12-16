// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7e1a2
// 地址：0x2d7e1a2
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d7e1a2(uint param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 | 1) & *(uint *)(param_2 + 0xe4);
  uVar2 = *(uint *)(param_2 + 0x2c) | uVar3;
  *(uint *)(param_2 + 0x2c) = uVar2;
  if (((uVar3 == 0) && (uVar2 == 0)) && ((*(uint *)(param_2 + 0xe4) >> 4 & 1) != 0)) {
    *(undefined4 *)(param_2 + 0x2c) = 0x10;
    uVar1 = *(undefined1 *)(param_2 + 0xe0);
    *(undefined1 *)(param_2 + 0xe0) = 2;
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(param_2 + 0x10c) + 0x14),0xffffffff);
    *(undefined1 *)(param_2 + 0xe0) = uVar1;
  }
  return *(uint *)(param_2 + 0x2c) & uVar3;
}
