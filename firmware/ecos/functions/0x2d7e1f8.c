// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7e1f8
// 地址：0x2d7e1f8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d7e1f8(uint param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_2 + 0x1c);
  uVar4 = (param_1 | 1) & *(uint *)(param_2 + 0x18);
  uVar2 = *(uint *)(iVar3 + 0x2c);
  if ((uVar4 == 0) && (uVar2 == 0)) {
    if ((*(uint *)(param_2 + 0x18) >> 4 & 1) != 0) {
      *(undefined4 *)(iVar3 + 0x2c) = 0x10;
      uVar1 = *(undefined1 *)(iVar3 + 0xe0);
      *(undefined1 *)(iVar3 + 0xe0) = 2;
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(iVar3 + 0x10c) + 0x14),0xffffffff);
      *(undefined1 *)(iVar3 + 0xe0) = uVar1;
    }
  }
  else {
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | uVar4;
    *(uint *)(iVar3 + 0x2c) = uVar2 | uVar4;
  }
  return *(uint *)(iVar3 + 0x2c) & uVar4;
}
