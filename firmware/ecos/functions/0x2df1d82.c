// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，操作全局量 LAB_ram_02df1e6e、LAB_ram_02df1ec8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df1d82
// 地址：0x2df1d82
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df1d82(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint local_50;
  uint local_4c;
  uint local_48 [6];

  uVar8 = *(uint *)(param_1 + 0x38c);
  uVar5 = *(uint *)(param_1 + 0x15c);
  local_48[1] = 0;
  local_48[3] = 0;
  local_48[5] = 0;
  local_4c = 0;
  local_48[0] = 0;
  local_48[2] = 0;
  local_48[4] = 0;
  local_50 = 0;
  uVar9 = *(uint *)(param_1 + 0x388);
  if (((uVar8 < uVar5) || ((uVar5 == uVar8 && (uVar9 < *(uint *)(param_1 + 0x158))))) &&
     (uVar9 != 0 || uVar8 != 0)) {
    uVar8 = uVar5;
    uVar9 = *(uint *)(param_1 + 0x158);
  }
  iVar4 = *(int *)(param_1 + 0x9f8);
  uVar7 = *(undefined4 *)(param_1 + 0x9e4);
  *(int *)(param_1 + 0x9a8) = *(int *)(param_1 + 0x298) + *(int *)(param_1 + 0x4ec) * iVar4 * 8;
  iVar3 = *(int *)(param_1 + 0x2b0) + iVar4 * 0x608;
  *(int *)(param_1 + 0x998) = iVar3;
  iVar6 = *(int *)(iVar3 + 0xa0);
  *(int *)(param_1 + 0x9e4) = iVar4;
  for (iVar3 = 0; iVar3 != iVar6; iVar3 = iVar3 + 1) {
    iVar4 = FUN_ram_02df00d8(param_1,0x24,iVar3,&local_50);
    if (iVar4 == 2) {
      return 2;
    }
    if ((uVar8 < local_4c) || ((local_4c == uVar8 && (uVar9 < local_50)))) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0x998) + 0xf0);
      if (uVar8 != 1) {
        uVar9 = iVar3 + 1;
        iVar3 = 1;
        uVar5 = 0;
        goto LAB_ram_02df1e6e;
      }
      iVar4 = FUN_ram_02df00d8(param_1,0x22,0,local_48);
      if (iVar4 == 2) {
        return 2;
      }
      if (local_48[2] == 1) {
        if (local_48[3] != 0) break;
      }
      else {
        if ((local_48[2] != 2) || (local_48[3] != 0)) break;
        iVar3 = iVar3 << 1;
      }
      *(int *)(param_1 + 0x4f0) = iVar3 + 1;
      break;
    }
  }
LAB_ram_02df1ec8:
  *(undefined4 *)(param_1 + 0x9e4) = uVar7;
  return 1;
LAB_ram_02df1e6e:
  iVar4 = FUN_ram_02df00d8(param_1,0x22,uVar5,local_48);
  uVar2 = local_48[2];
  uVar1 = local_48[0];
  if (iVar4 == 2) {
    return 2;
  }
  uVar5 = uVar5 + 1;
  if (uVar5 < uVar8) {
    iVar4 = FUN_ram_02df00d8(param_1,0x22,uVar5,local_48);
    if (iVar4 == 2) {
      return 2;
    }
    if (uVar9 < uVar1) goto LAB_ram_02df1eb8;
    if (uVar9 < local_48[0]) goto LAB_ram_02df1eac;
    goto LAB_ram_02df1ebc;
  }
LAB_ram_02df1eac:
  *(uint *)(param_1 + 0x4f0) = iVar3 + (uVar9 - uVar1) * uVar2;
  goto LAB_ram_02df1ec8;
LAB_ram_02df1eb8:
  if (local_48[0] <= uVar9) {
LAB_ram_02df1ebc:
    iVar3 = iVar3 + (local_48[0] - uVar1) * uVar2;
  }
  goto LAB_ram_02df1e6e;
}
