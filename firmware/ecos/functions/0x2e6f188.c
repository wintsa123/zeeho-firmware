// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6f188
// 地址：0x2e6f188
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6f188(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar2 + 0x34) == 0) {
    iVar4 = (**(code **)(param_1 + 0x20))
                      (*(undefined4 *)(param_1 + 0x28),1 << (*(uint *)(iVar2 + 0x24) & 0x1f),1,
                       *(code **)(param_1 + 0x20));
    *(int *)(iVar2 + 0x34) = iVar4;
    if (iVar4 == 0) {
      return 1;
    }
  }
  if (*(int *)(iVar2 + 0x28) == 0) {
    *(int *)(iVar2 + 0x28) = 1 << (*(uint *)(iVar2 + 0x24) & 0x1f);
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x28);
  uVar3 = param_2 - *(int *)(param_1 + 0x10);
  if (uVar1 <= uVar3) {
    FUN_ram_02d10ba6(*(int *)(iVar2 + 0x34),*(int *)(param_1 + 0xc) - uVar1);
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x28);
    return 0;
  }
  uVar1 = uVar1 - *(int *)(iVar2 + 0x30);
  if (uVar3 <= uVar1) {
    uVar1 = uVar3;
  }
  iVar4 = uVar3 - uVar1;
  FUN_ram_02d10ba6(*(int *)(iVar2 + 0x34) + *(int *)(iVar2 + 0x30),*(int *)(param_1 + 0xc) - uVar3);
  if (iVar4 == 0) {
    uVar3 = *(int *)(iVar2 + 0x30) + uVar1;
    *(uint *)(iVar2 + 0x30) = uVar3;
    if (uVar3 == *(uint *)(iVar2 + 0x28)) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
    if (*(uint *)(iVar2 + 0x2c) < *(uint *)(iVar2 + 0x28)) {
      *(uint *)(iVar2 + 0x2c) = uVar1 + *(uint *)(iVar2 + 0x2c);
    }
  }
  else {
    FUN_ram_02d10ba6(*(undefined4 *)(iVar2 + 0x34),*(int *)(param_1 + 0xc) - iVar4,iVar4);
    *(int *)(iVar2 + 0x30) = iVar4;
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x28);
  }
  return 0;
}
