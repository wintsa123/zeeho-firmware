// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07a92、FUN_ram_02e076d4、FUN_ram_02e07912、FUN_ram_02e07942、FUN_ram_02e04190，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0455a
// 地址：0x2e0455a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0455a(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;

  puVar9 = *(undefined4 **)(param_1 + 0x17c);
  uVar8 = puVar9[1];
  puVar2 = (undefined4 *)FUN_ram_02e07a92(*puVar9,0x24);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = FUN_ram_02e076d4(uVar8);
    puVar2[2] = uVar3;
    FUN_ram_02e07912(puVar2 + 3,2,uVar8);
    uVar4 = puVar2[4];
    if (0x13 < uVar4) {
      FUN_ram_02e07942(puVar2 + 5,1,uVar8);
      FUN_ram_02e07912(puVar2 + 6,1,uVar8);
      FUN_ram_02e07942(puVar2 + 7,1,uVar8);
      FUN_ram_02e07912(puVar2 + 8,1,uVar8);
      puVar5 = (undefined4 *)puVar9[3];
      *puVar5 = puVar2;
      *puVar2 = puVar9 + 2;
      puVar2[1] = puVar5;
      iVar6 = *(int *)(param_1 + 0x230);
      puVar9[3] = puVar2;
      *(int *)(param_1 + 0x230) = puVar2[4] + iVar6;
      iVar6 = FUN_ram_02e04190(puVar9,0);
      if (iVar6 != 0) {
        uVar1 = *(ushort *)(iVar6 + 0x18);
        puVar5 = (undefined4 *)(iVar6 + 0x30);
        for (iVar7 = 0; iVar7 < (int)(uint)uVar1; iVar7 = iVar7 + 1) {
          if (*(short *)(puVar2 + 7) == *(short *)(*(int *)(iVar6 + 0x1c) + iVar7 * 2)) {
            *puVar5 = puVar2;
          }
          puVar5 = puVar5 + 1;
        }
      }
      iVar6 = FUN_ram_02e04190(puVar9,1);
      if ((iVar6 != 0) && (*(short *)(iVar6 + 0x28) == *(short *)(puVar2 + 7))) {
        *(undefined4 **)(iVar6 + 0x30) = puVar2;
      }
      FUN_ram_02e07792(uVar8,puVar2[6] * 0xe);
      return 0;
    }
    if (8 < uVar4) {
      FUN_ram_02e07792(uVar8,uVar4 - 8);
    }
  }
  FUN_ram_02e07abe(*puVar9,puVar2);
  return 0xffffffec;
}
