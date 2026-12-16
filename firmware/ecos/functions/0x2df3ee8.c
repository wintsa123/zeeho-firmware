// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df3d34、FUN_ram_02dea45c、FUN_ram_02d8b4be、FUN_ram_02e6869e，使用字符串 "QT Audio change done "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02df3ee8
// 地址：0x2df3ee8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df3ee8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  *(undefined1 *)(param_1 + 0xaf1) = 1;
  uVar4 = *(undefined4 *)(param_1 + 0x388);
  uVar5 = *(undefined4 *)(param_1 + 0x38c);
  iVar1 = FUN_ram_02df3d34(param_1,*(undefined4 *)(param_1 + 0x74),1);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x490) = 0;
    *(undefined4 *)(param_1 + 0x494) = 0;
    *(undefined4 *)(param_1 + 0x498) = 0;
    *(undefined4 *)(param_1 + 0x49c) = 0;
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    *(undefined4 *)(param_1 + 0x4a4) = 0;
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(undefined4 *)(param_1 + 0x48c) = 0;
    FUN_ram_02dea45c(param_1);
    uVar2 = FUN_ram_02d8b4be((undefined4 *)(param_1 + 400));
    *(undefined4 *)(param_2 + 0x28) = uVar2;
    *(undefined4 *)(param_1 + 0x50) = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x194);
    uVar6 = *(undefined4 *)(param_1 + 0x198);
    uVar7 = *(undefined4 *)(param_1 + 0x19c);
    uVar8 = *(undefined4 *)(param_1 + 0x1a0);
    uVar9 = *(undefined4 *)(param_1 + 0x1a4);
    uVar10 = *(undefined4 *)(param_1 + 0x1a8);
    uVar11 = *(undefined4 *)(param_1 + 0x1ac);
    uVar12 = *(undefined4 *)(param_1 + 0x1b0);
    uVar13 = *(undefined4 *)(param_1 + 0x1b4);
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 400);
    *(undefined4 *)(param_2 + 0x34) = uVar2;
    *(undefined4 *)(param_2 + 0x38) = uVar6;
    *(undefined4 *)(param_2 + 0x3c) = uVar7;
    *(undefined4 *)(param_2 + 0x40) = uVar8;
    *(undefined4 *)(param_2 + 0x44) = uVar9;
    *(undefined4 *)(param_2 + 0x48) = uVar10;
    *(undefined4 *)(param_2 + 0x4c) = uVar11;
    *(undefined4 *)(param_2 + 0x50) = uVar12;
    *(undefined4 *)(param_2 + 0x54) = uVar13;
    uVar2 = *(undefined4 *)(param_1 + 0x1bc);
    *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x1b8);
    *(undefined4 *)(param_2 + 0x5c) = uVar2;
    uVar3 = *(uint *)(param_1 + 0x4c);
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x74);
    *(uint *)(param_1 + 0x4c) = uVar3 | 0x11;
    *(undefined4 *)(param_1 + 0x388) = uVar4;
    *(undefined4 *)(param_1 + 0x38c) = uVar5;
    *(undefined1 *)(param_1 + 0xaf2) = 1;
    *(undefined1 *)(param_1 + 0xaf1) = 0;
    FUN_ram_02e6869e("QT Audio change done\n");
    return 0;
  }
  return 0xffffffdb;
}
