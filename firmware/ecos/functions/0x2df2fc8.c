// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df2fc8
// 地址：0x2df2fc8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df2fc8(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 local_4c;
  int local_48 [6];

  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  if (param_4 == 1) {
    iVar7 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar7;
    local_4c = *(undefined4 *)(param_1 + 0x9dc);
    uVar11 = 0;
    *(int *)(param_1 + 0x9dc) = *(int *)(param_1 + 0x9f0);
    uVar10 = 0;
  }
  else {
    if (param_4 != 2) {
      return 0xc;
    }
    iVar7 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
    uVar11 = *(undefined4 *)(param_1 + 0x9e0);
    *(int *)(param_1 + 0x9e0) = *(int *)(param_1 + 0x9f4);
    *(int *)(param_1 + 0x994) = iVar7;
    local_4c = 0;
    uVar10 = 0x10;
  }
  uVar8 = *(uint *)(iVar7 + 0x74);
  iVar12 = -1;
  if (uVar8 <= param_2) {
    iVar12 = 1;
  }
  iVar2 = *(int *)(iVar7 + 100);
  uVar10 = uVar10 | 2;
  uVar9 = uVar8;
  while( true ) {
    uVar9 = uVar9 + iVar12;
    if (uVar8 == param_2) {
      uVar6 = *(undefined4 *)(iVar7 + 0x6c);
      *param_3 = *(undefined4 *)(iVar7 + 0x70);
      param_3[1] = 0;
      param_3[3] = 0;
      param_3[2] = uVar6;
      *(undefined4 *)(param_1 + 0x9dc) = local_4c;
      *(undefined4 *)(param_1 + 0x9e0) = uVar11;
      return 1;
    }
    if ((uVar8 == iVar2 - 1U) && (iVar12 == 1)) break;
    uVar8 = uVar8 + iVar12;
    iVar3 = FUN_ram_02df00d8(param_1,uVar10,uVar9,local_48);
    iVar1 = local_48[2];
    if (iVar3 == 2) {
      return 2;
    }
    iVar3 = local_48[0] + -1;
    if (iVar12 == -1) {
      iVar4 = FUN_ram_02df00d8(param_1,uVar10,uVar9 + 1,local_48);
      if (iVar4 == 2) {
        return 2;
      }
      *(int *)(iVar7 + 0x6c) = *(int *)(iVar7 + 0x70) + -1;
      *(int *)(iVar7 + 0x70) = *(int *)(iVar7 + 0x70) - ((local_48[0] + -1) - iVar3) * iVar1;
    }
    else {
      if (uVar8 + iVar12 == iVar2) {
        iVar4 = *(int *)(iVar7 + 0xc0);
      }
      else {
        iVar4 = FUN_ram_02df00d8(param_1,uVar10,uVar9 + 1,local_48);
        if (iVar4 == 2) {
          return 2;
        }
        iVar4 = local_48[0] + -1;
      }
      iVar5 = *(int *)(iVar7 + 0x6c);
      *(int *)(iVar7 + 0x70) = iVar5 + 1;
      *(int *)(iVar7 + 0x6c) = iVar5 + (iVar4 - iVar3) * iVar1;
    }
    *(uint *)(iVar7 + 0x74) = uVar9;
  }
  return 0xd;
}
