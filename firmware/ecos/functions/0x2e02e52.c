// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0470a、FUN_ram_02e6869e、FUN_ram_02d878b8、FUN_ram_02e04190，使用字符串 " audio stream number: %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e02e52
// 地址：0x2e02e52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e02e52(int param_1)

{
  int iVar1;
  uint uVar2;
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

  iVar3 = param_1 + 0x2d0;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x510);
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x510); uVar2 = uVar2 + 1) {
    iVar1 = FUN_ram_02e0470a(*(undefined4 *)(param_1 + 0x17c),
                             *(undefined2 *)(param_1 + uVar2 * 0x18 + 0x450));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      return 0xfffffff9;
    }
    *(uint *)(param_1 + 0x214) = (uint)*(ushort *)(iVar1 + 0x16);
    FUN_ram_02e6869e("\n\n audio stream number: %d\n\n");
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 1;
    iVar1 = FUN_ram_02d878b8(*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x40),iVar3);
    iVar3 = iVar3 + 0x30;
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Init Audio Stream fail\n\n");
      *(undefined4 *)(param_1 + 0x214) = 0xffffffff;
      return 0xfffffff3;
    }
    *(uint *)(param_1 + 0x514) = uVar2;
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x10;
  }
  *(undefined4 *)(param_1 + 0x514) = 0;
  iVar3 = FUN_ram_02e04190(*(undefined4 *)(param_1 + 0x17c),0);
  if (iVar3 != 0) {
    for (iVar1 = 0; iVar1 != *(int *)(param_1 + 0x510); iVar1 = iVar1 + 1) {
      if (*(uint *)(param_1 + iVar1 * 0x18 + 0x450) == (uint)*(ushort *)(iVar3 + 0x28)) {
        *(int *)(param_1 + 0x514) = iVar1;
        break;
      }
    }
  }
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x514);
  iVar3 = param_1 + *(int *)(param_1 + 0x514) * 0x30;
  uVar4 = *(undefined4 *)(iVar3 + 0x2d4);
  uVar5 = *(undefined4 *)(iVar3 + 0x2d8);
  uVar6 = *(undefined4 *)(iVar3 + 0x2dc);
  uVar7 = *(undefined4 *)(iVar3 + 0x2e0);
  uVar8 = *(undefined4 *)(iVar3 + 0x2e4);
  uVar9 = *(undefined4 *)(iVar3 + 0x2e8);
  uVar10 = *(undefined4 *)(iVar3 + 0x2ec);
  uVar11 = *(undefined4 *)(iVar3 + 0x2f0);
  uVar12 = *(undefined4 *)(iVar3 + 0x2f4);
  *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(iVar3 + 0x2d0);
  *(undefined4 *)(param_1 + 0x2a4) = uVar4;
  *(undefined4 *)(param_1 + 0x2a8) = uVar5;
  *(undefined4 *)(param_1 + 0x2ac) = uVar6;
  *(undefined4 *)(param_1 + 0x2b0) = uVar7;
  *(undefined4 *)(param_1 + 0x2b4) = uVar8;
  *(undefined4 *)(param_1 + 0x2b8) = uVar9;
  *(undefined4 *)(param_1 + 700) = uVar10;
  *(undefined4 *)(param_1 + 0x2c0) = uVar11;
  *(undefined4 *)(param_1 + 0x2c4) = uVar12;
  uVar4 = *(undefined4 *)(iVar3 + 0x2fc);
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(iVar3 + 0x2f8);
  *(undefined4 *)(param_1 + 0x2cc) = uVar4;
  return 0;
}
