// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02e1c2be、FUN_ram_02e1c32e、FUN_ram_02e6f10e、FUN_ram_02e15222，操作全局量 LAB_ram_02e154be、LAB_ram_02e153e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1530c
// 地址：0x2e1530c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e1530c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte local_36;
  byte local_35;
  uint local_34;

  iVar4 = param_1[3];
  iVar9 = param_1[1];
  iVar8 = param_1[2];
  iVar7 = *(int *)(iVar4 + 0x3718);
  if (iVar7 <= iVar8 - iVar9) {
    param_1[2] = iVar9 + iVar7;
  }
  iVar5 = param_1[2];
  FUN_ram_02d10ba6(*(undefined4 *)(iVar4 + 0x37b0),*param_1 + iVar9,iVar5 - iVar9);
  iVar1 = param_1[2];
  iVar5 = *(int *)(iVar4 + 0x37b0) + (iVar5 - iVar9);
  iVar7 = (iVar9 - iVar1) + iVar7;
  *(int *)(iVar4 + 0x37b0) = iVar5;
  param_1[1] = iVar1;
  *(int *)(iVar4 + 0x3718) = iVar7;
  param_1[2] = iVar8;
  if (0 < iVar7) goto LAB_ram_02e154be;
  *(byte *)(iVar4 + 0x36f8) = *(byte *)(iVar4 + 0x36f8) | 4;
  if (*(int *)(iVar4 + -0x54) == 3) {
    iVar9 = *(int *)(iVar4 + 0x37ac);
    uVar3 = iVar5 - iVar9;
    iVar1 = iVar4 + -0xd8 +
            (uint)*(byte *)((uint)*(byte *)(iVar4 + 0x68) + iVar4 + -0xd8 + 0x116) * 0xb0;
    iVar7 = *(int *)(iVar1 + 0x220);
    *(int *)(iVar4 + 0x37b0) = iVar9;
    if (iVar7 == 0) {
LAB_ram_02e153e0:
      FUN_ram_02e1c2be(*(undefined4 *)(iVar4 + 0x90),*(undefined4 *)(iVar4 + 0x94),iVar9,uVar3);
      if (*(char *)(iVar4 + 0x36f8) == '\a') {
        FUN_ram_02e1c32e();
      }
    }
    else if ((((iVar7 == 1) && (*(int *)(iVar1 + 0x228) == 0)) && (*(int *)(iVar1 + 0x22c) != 0)) &&
            (*(int *)(iVar1 + 0x230) == 0)) {
      local_34 = *(uint *)(iVar4 + 0x37b4);
      *(undefined4 *)(iVar4 + 0x37bc) = *(undefined4 *)(iVar4 + 0x37b8);
      iVar7 = FUN_ram_02e6f10e(*(undefined4 *)(iVar4 + 0x37b8),&local_34,iVar9,uVar3);
      iVar9 = *(int *)(iVar4 + 0x37bc);
      uVar3 = local_34;
      if (iVar7 == 0) goto LAB_ram_02e153e0;
    }
  }
  if (*(int *)(iVar4 + -0x54) == 0) {
    iVar7 = *(int *)(iVar4 + 0x37ac);
    uVar3 = *(uint *)(iVar4 + 0x37bc);
    local_34 = *(int *)(iVar4 + 0x37b0) - iVar7;
    if (*(int *)(iVar4 + 0x37b0) != iVar7) {
      FUN_ram_02e15222(param_1,iVar7,&local_34);
      uVar2 = *(uint *)(iVar4 + 0x37b8);
      if (*(int *)(iVar4 + 0x37b4) + -0x100 + uVar2 < uVar3) {
        *(uint *)(iVar4 + 0x37bc) = uVar2;
        uVar3 = uVar2;
      }
      uVar2 = 0;
      uVar11 = 0;
      uVar10 = 0;
      for (uVar12 = 0; uVar12 < local_34; uVar12 = uVar12 + local_36) {
        FUN_ram_02e15262(iVar7 + uVar10,uVar3 + uVar11,&local_36,&local_35);
        uVar10 = local_36 + uVar10 & 0xff;
        uVar2 = uVar2 + local_35 & 0xff;
        uVar11 = uVar11 + local_35 & 0xff;
      }
      puVar6 = (undefined1 *)(uVar2 + uVar3);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      *(undefined4 *)(iVar4 + 0x37b0) = *(undefined4 *)(iVar4 + 0x37ac);
      local_34 = uVar2;
      FUN_ram_02e1bf56(*(undefined4 *)(iVar4 + 0x37bc),uVar2,4);
      if (*(char *)(iVar4 + 0x36f8) == '\a') {
        FUN_ram_02e1bf86();
      }
      *(undefined1 **)(iVar4 + 0x37bc) = puVar6 + 4;
    }
  }
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x24);
LAB_ram_02e154be:
  return param_1[1] != iVar8;
}
