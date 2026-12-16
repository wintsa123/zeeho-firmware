// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfb6b6
// 地址：0x2dfb6b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb6b6(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  uVar1 = FUN_ram_02d8b4be(*(undefined4 *)(param_1 + 0x24c));
  iVar2 = *(int *)(param_1 + 0x688);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  iVar2 = param_1 + iVar2 * 0x30;
  uVar1 = *(undefined4 *)(iVar2 + 0x454);
  uVar3 = *(undefined4 *)(iVar2 + 0x458);
  uVar4 = *(undefined4 *)(iVar2 + 0x45c);
  uVar5 = *(undefined4 *)(iVar2 + 0x460);
  uVar6 = *(undefined4 *)(iVar2 + 0x464);
  uVar7 = *(undefined4 *)(iVar2 + 0x468);
  uVar8 = *(undefined4 *)(iVar2 + 0x46c);
  uVar9 = *(undefined4 *)(iVar2 + 0x470);
  uVar10 = *(undefined4 *)(iVar2 + 0x474);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar2 + 0x450);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 0x40) = uVar5;
  *(undefined4 *)(param_2 + 0x44) = uVar6;
  *(undefined4 *)(param_2 + 0x48) = uVar7;
  *(undefined4 *)(param_2 + 0x4c) = uVar8;
  *(undefined4 *)(param_2 + 0x50) = uVar9;
  *(undefined4 *)(param_2 + 0x54) = uVar10;
  uVar1 = *(undefined4 *)(iVar2 + 0x47c);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(iVar2 + 0x478);
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x6e4);
  *(int *)(param_2 + 4) = param_1 + *(int *)(param_1 + 0x688) * 0x40 + 0x250;
  return 0;
}
