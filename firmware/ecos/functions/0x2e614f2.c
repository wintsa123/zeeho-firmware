// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e605de、FUN_ram_02e61040、FUN_ram_02d10ba6、FUN_ram_02e6064e，操作全局量 LAB_ram_02e61592、LAB_ram_02e616ba，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e614f2
// 地址：0x2e614f2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e614f2(int *param_1,uint param_2,undefined1 *param_3,uint *param_4,int param_5,
                     undefined4 *param_6)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined1 *puVar12;

  uVar9 = *param_4;
  *param_4 = 0;
  piVar11 = param_1 + 0x17;
  FUN_ram_02e605de();
  *param_6 = 0;
  while( true ) {
    iVar3 = param_1[0x12];
    if (iVar3 == 0x112) {
      iVar3 = param_1[8];
      if (iVar3 == 0) {
        *param_6 = 1;
      }
      return iVar3 != 0;
    }
    puVar12 = param_3;
    if (param_1[0x13] != 0) break;
LAB_ram_02e61592:
    if (param_2 <= (uint)param_1[9]) {
      if (iVar3 == 0) {
        if (param_1[8] == 0) {
          uVar4 = 4;
          goto LAB_ram_02e616ba;
        }
        if (param_5 != 0) {
          bVar2 = true;
          goto LAB_ram_02e615ce;
        }
      }
      else if (param_5 != 0) goto LAB_ram_02e615c4;
      uVar4 = 2;
      goto LAB_ram_02e615b6;
    }
    bVar2 = false;
LAB_ram_02e615ce:
    if (param_1[0x14] != 0) {
      iVar6 = param_1[1];
      iVar3 = *param_1;
      iVar8 = param_1[4];
      for (uVar5 = 0; uVar5 < (0x300 << (iVar3 + iVar6 & 0x1fU)) + 0x736U; uVar5 = uVar5 + 1) {
        *(undefined2 *)(iVar8 + uVar5 * 2) = 0x400;
      }
      param_1[0x11] = 1;
      param_1[0x10] = 1;
      param_1[0xf] = 1;
      param_1[0xe] = 1;
      param_1[0xd] = 0;
      param_1[0x14] = 0;
    }
    uVar5 = param_1[0x16];
    if (uVar5 == 0) {
      if ((uVar9 < 0x14) || (bVar2)) {
        iVar3 = FUN_ram_02e61040(param_1,puVar12,uVar9);
        if (iVar3 == 0) {
          FUN_ram_02d10ba6(param_1 + 0x17,puVar12,uVar9);
          uVar5 = *param_4;
          param_1[0x16] = uVar9;
          *param_4 = uVar5 + uVar9;
          goto LAB_ram_02e61558;
        }
        if ((bVar2) && (iVar3 != 2)) goto LAB_ram_02e615c4;
        puVar7 = puVar12;
      }
      else {
        puVar7 = puVar12 + (uVar9 - 0x14);
      }
      param_1[6] = (int)puVar12;
      iVar3 = FUN_ram_02e6064e(param_1,param_2,puVar7);
      if (iVar3 != 0) {
        return true;
      }
      param_3 = (undefined1 *)param_1[6];
      iVar3 = (int)param_3 - (int)puVar12;
      *param_4 = *param_4 + iVar3;
    }
    else {
      puVar7 = puVar12;
      for (uVar10 = uVar5; (uVar10 < 0x14 && (uVar10 != uVar9 + uVar5)); uVar10 = uVar10 + 1) {
        uVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        *(undefined1 *)((int)param_1 + uVar10 + 0x5c) = uVar1;
      }
      param_1[0x16] = uVar10;
      if ((uVar10 < 0x14) || (bVar2)) {
        iVar3 = FUN_ram_02e61040(param_1,piVar11,uVar10);
        if (iVar3 == 0) {
          uVar4 = 3;
          *param_4 = (uVar10 - uVar5) + *param_4;
LAB_ram_02e616ba:
          *param_6 = uVar4;
          return false;
        }
        if ((bVar2) && (iVar3 != 2)) {
LAB_ram_02e615c4:
          *param_6 = 2;
          return true;
        }
      }
      param_1[6] = (int)piVar11;
      iVar3 = FUN_ram_02e6064e(param_1,param_2,piVar11);
      if (iVar3 != 0) {
        return true;
      }
      iVar3 = ((uVar10 - uVar5) - ((int)piVar11 - param_1[6])) - uVar10;
      *param_4 = *param_4 + iVar3;
      param_3 = puVar12 + iVar3;
      param_1[0x16] = 0;
    }
    uVar9 = uVar9 - iVar3;
  }
  while ((uVar5 = param_1[0x16], uVar9 != 0 && (uVar5 < 5))) {
    param_1[0x16] = uVar5 + 1;
    uVar1 = *param_3;
    param_3 = param_3 + 1;
    uVar9 = uVar9 - 1;
    *(undefined1 *)((int)param_1 + uVar5 + 0x5c) = uVar1;
    *param_4 = *param_4 + 1;
  }
  if (4 < uVar5) {
    if ((char)param_1[0x17] != '\0') {
      return true;
    }
    param_1[0x13] = 0;
    param_1[0x16] = 0;
    param_1[8] = (uint)*(byte *)((int)param_1 + 0x5e) << 0x10 |
                 (uint)*(byte *)((int)param_1 + 0x5d) << 0x18 | (uint)*(byte *)(param_1 + 0x18) |
                 (uint)*(byte *)((int)param_1 + 0x5f) << 8;
    param_1[7] = -1;
    puVar12 = param_3;
    goto LAB_ram_02e61592;
  }
LAB_ram_02e61558:
  uVar4 = 3;
LAB_ram_02e615b6:
  *param_6 = uVar4;
  return false;
}
