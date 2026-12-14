// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8、FUN_00f1b030、FUN_00f57fa0、FUN_00f15e58、FUN_00f0572c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4079c
// 地址：0xf4079c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00f4079c(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  iVar11 = *(int *)(param_1 + 0x988);
  if (((param_2 >> 0x1e == 1) && (param_4 < 0x4000)) &&
     (puVar2 = (uint *)FUN_00f1a4a8(0x10), puVar2 != (uint *)0x0)) {
    iVar12 = param_3 * 0x60;
    uVar3 = FUN_00f1b030(0x40,iVar12);
    *puVar2 = uVar3;
    if (uVar3 != 0) {
      puVar2[1] = uVar3;
      iVar1 = param_3 * 0x40;
      puVar2[2] = uVar3 + iVar12 + -0x60;
      uVar3 = FUN_00f1b030(0x40,iVar1);
      puVar2[3] = uVar3;
      if (uVar3 != 0) {
        FUN_00f57fa0(*puVar2,0,iVar12);
        FUN_00f57fa0(puVar2[3],0,iVar1);
        if ((param_2 & 0x80) == 0) {
          uVar3 = 0x80;
        }
        else {
          uVar3 = 0x180;
        }
        iVar9 = param_5;
        for (iVar8 = 0; iVar8 < param_3; iVar8 = iVar8 + 1) {
          uVar13 = puVar2[3];
          iVar7 = *puVar2 + iVar8 * 0x60;
          iVar10 = uVar13 + iVar8 * 0x40;
          uVar14 = iVar7 + 0x60U | 2;
          if (iVar8 == param_3 + -1) {
            uVar14 = 1;
          }
          *(uint *)(*puVar2 + iVar8 * 0x60) = uVar14;
          *(int *)(iVar7 + 0x10) = iVar10;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          iVar4 = FUN_00f15e58(param_1,param_2);
          iVar6 = *(int *)(param_1 + 8);
          if (iVar6 == 3) {
            uVar14 = 2;
          }
          else {
            uVar14 = (uint)(iVar6 == 1);
          }
          *(uint *)(iVar7 + 4) =
               iVar4 << 0x10 | 0x4000U | uVar14 << 0xc |
               (param_2 & 0x7fff) >> 8 | ((param_2 & 0x7ffff) >> 0xf) << 8;
          *(undefined4 *)(iVar7 + 8) = 0x40000001;
          if (iVar6 - 1U < 2) {
            *(uint *)(iVar7 + 8) =
                 *(int *)(param_1 + 0x960) << 0x17 | **(int **)(param_1 + 0x964) << 0x10 |
                 0x40001c01;
          }
          *(undefined4 *)(uVar13 + iVar8 * 0x40) = 1;
          *(undefined4 *)(iVar10 + 4) = 1;
          *(int *)(iVar10 + 0xc) = iVar9;
          *(uint *)(iVar10 + 0x10) = iVar9 + 0x1000U & 0xfffff000;
          *(uint *)(iVar10 + 8) = uVar3 | param_4 << 0x10;
          *(uint *)(iVar10 + 0x14) = iVar9 + 0x2000U & 0xfffff000;
          *(uint *)(iVar10 + 0x18) = iVar9 + 0x3000U & 0xfffff000;
          *(uint *)(iVar10 + 0x1c) = iVar9 + 0x4000U & 0xfffff000;
          *(int *)(iVar7 + 0x50) = iVar9;
          iVar9 = iVar9 + param_4;
        }
        FUN_00f0572c(param_5,param_5 + (param_4 * param_3 + 0x3fU & 0xffffffc0));
        FUN_00f0572c(*puVar2,(iVar12 + 0x3fU & 0xffffffc0) + *puVar2);
        FUN_00f0572c(puVar2[3],iVar1 + puVar2[3]);
        iVar12 = FUN_00f3feac(*(undefined4 *)(iVar11 + 4));
        if (-1 < iVar12) {
          puVar5 = (undefined4 *)puVar2[2];
          *puVar5 = *(undefined4 *)(iVar11 + 0xc0);
          *(uint *)(iVar11 + 0xc0) = *puVar2 | 2;
          FUN_00f0572c(puVar5,puVar5 + 0x20);
          FUN_00f0572c((uint *)(iVar11 + 0xc0),iVar11 + 0x140);
          iVar11 = FUN_00f3fef4(*(undefined4 *)(iVar11 + 4));
          if (-1 < iVar11) {
            _DAT_00f984a0 = _DAT_00f984a0 + 1;
            return puVar2;
          }
        }
      }
      if (puVar2[3] != 0) {
        FUN_00f1a278();
      }
    }
    if (*puVar2 != 0) {
      FUN_00f1a278();
    }
    FUN_00f1a278(puVar2);
  }
  return (uint *)0x0;
}
