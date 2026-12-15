// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de6376、FUN_ram_02d8b4be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de6b66
// 地址：0x2de6b66
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de6b66(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  puVar2 = (undefined4 *)(param_1 + 0x266);
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
  iVar3 = param_1 + (*(byte *)(*(int *)(param_1 + 0x74) + param_1 + 0x130) & 7) * 4;
  FUN_ram_02de6376(param_1,puVar2,*(undefined1 *)(iVar3 + 0x110),*(undefined1 *)(iVar3 + 0x111));
  uVar1 = FUN_ram_02d8b4be(puVar2);
  *(uint *)(param_2 + 0x28) = uVar1;
  *(uint *)(param_1 + 0x50) = uVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x26a);
  uVar5 = *(undefined4 *)(param_1 + 0x26e);
  uVar6 = *(undefined4 *)(param_1 + 0x272);
  uVar7 = *(undefined4 *)(param_1 + 0x276);
  uVar8 = *(undefined4 *)(param_1 + 0x27a);
  uVar9 = *(undefined4 *)(param_1 + 0x27e);
  uVar10 = *(undefined4 *)(param_1 + 0x282);
  uVar11 = *(undefined4 *)(param_1 + 0x286);
  uVar12 = *(undefined4 *)(param_1 + 0x28a);
  *(undefined4 *)(param_2 + 0x30) = *puVar2;
  *(undefined4 *)(param_2 + 0x34) = uVar4;
  *(undefined4 *)(param_2 + 0x38) = uVar5;
  *(undefined4 *)(param_2 + 0x3c) = uVar6;
  *(undefined4 *)(param_2 + 0x40) = uVar7;
  *(undefined4 *)(param_2 + 0x44) = uVar8;
  *(undefined4 *)(param_2 + 0x48) = uVar9;
  *(undefined4 *)(param_2 + 0x4c) = uVar10;
  *(undefined4 *)(param_2 + 0x50) = uVar11;
  *(undefined4 *)(param_2 + 0x54) = uVar12;
  uVar4 = *(undefined4 *)(param_1 + 0x292);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x28e);
  *(undefined4 *)(param_2 + 0x5c) = uVar4;
  *(uint *)(param_2 + 0x2c) = (uint)*(byte *)(iVar3 + 0x110);
  if (uVar1 < 2) {
    return 0x11;
  }
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x11;
  return 0;
}
