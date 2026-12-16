// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8967e、FUN_ram_02d89292、FUN_ram_02d89316，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d89736
// 地址：0x2d89736
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89736(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar3 = param_1[3];
  iVar1 = param_1[1];
  iVar5 = param_1[2];
  iVar4 = *param_1;
  iVar6 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8) + 0x60);
  uVar2 = (uint)*(ushort *)(iVar3 + 0x18c);
  do {
    if (iVar5 <= iVar1) {
      param_1[1] = iVar1;
      *(short *)(iVar3 + 0x18c) = (short)uVar2;
      return 0;
    }
    if (uVar2 < 0x222) {
      *(undefined1 *)(iVar6 + uVar2 + 0x4a60) = *(undefined1 *)(iVar4 + iVar1);
      *(undefined1 *)(unaff_gp + 0x13338 + uVar2) = *(undefined1 *)(iVar4 + iVar1);
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (uVar2 < 0x3f9);
  param_1[1] = iVar1;
  *(code **)(iVar3 + 8) = FUN_ram_02d8a2e6;
  iVar1 = *(int *)(iVar6 + 0x4a40);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x1c) = (uint)*(ushort *)(iVar6 + 0x4a78);
    *(uint *)(iVar1 + 0x20) = (uint)*(byte *)(iVar6 + 0x4a7b);
  }
  iVar1 = FUN_ram_02d8967e();
  if (iVar1 != 0) {
    FUN_ram_02d89292(unaff_gp + 0x13338);
    FUN_ram_02d89316(param_1);
  }
  *(uint *)(iVar6 + 0x4ca0) = *(uint *)(iVar6 + 0x4ca0) | 2;
  return 1;
}
