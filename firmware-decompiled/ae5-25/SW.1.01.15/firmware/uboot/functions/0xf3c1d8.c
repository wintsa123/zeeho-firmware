// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592d0、FUN_00f083a8、FUN_00f19ce4、FUN_00f3c0d0，使用字符串 "[MTD] read page %d again "，并访问全局量 LAB_00f3c3d0，根据条件分支处理。
// 名称：FUN_00f3c1d8
// 地址：0xf3c1d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f3c1d8(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;

  iVar5 = *(int *)(param_1 + 0xa4);
  local_34 = param_5[3];
  local_3c = param_5[1];
  iVar3 = *(int *)(param_1 + 0x94);
  uVar1 = *(uint *)(param_1 + 0x18);
  if (*param_5 == 1) {
    uVar1 = *(uint *)(param_1 + 0x1c);
  }
  local_38 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar5 + 0x6c));
  (**(code **)(iVar5 + 0x1c))(param_1,local_38);
  local_48 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar5 + 0x60));
  iVar8 = param_5[7];
  local_40 = *(int *)(param_1 + 0x14) - 1U & param_3;
  uVar6 = 0;
  bVar12 = iVar8 != 0;
  uVar9 = local_48 & *(uint *)(iVar5 + 0x80);
  iVar10 = param_5[6];
  local_44 = 0;
  do {
    uVar4 = *(uint *)(param_1 + 0x14) - local_40;
    uVar2 = local_3c;
    if (uVar4 < local_3c) {
      uVar2 = uVar4;
    }
    bVar13 = uVar2 != *(uint *)(param_1 + 0x14);
    if ((local_48 == *(uint *)(iVar5 + 0x84)) && (iVar8 == 0)) {
      FUN_00f083a8(iVar10,*(int *)(iVar5 + 0x208) + local_40 + 0xa00,uVar2);
      if (local_44 < *(uint *)(iVar5 + 0x88)) {
        local_44 = *(uint *)(iVar5 + 0x88);
      }
    }
    else {
      iVar11 = iVar10;
      if (bVar13) {
        iVar11 = *(int *)(iVar5 + 0x208) + 0xa00;
      }
      (**(code **)(iVar5 + 0x34))(param_1,0,0,uVar9);
      if (*param_5 == 2) {
        pcVar7 = *(code **)(iVar5 + 0x1e4);
LAB_00f3c3d0:
        uVar6 = (*pcVar7)(param_1,iVar5,iVar11,bVar12,uVar9);
LAB_00f3c3dc:
        if ((int)uVar6 < 0) {
          if (bVar13) {
            *(undefined4 *)(iVar5 + 0x84) = 0xffffffff;
          }
LAB_00f3c568:
          param_5[2] = param_5[1] - local_3c;
          if (iVar8 != 0) {
            param_5[4] = param_5[3] - local_34;
          }
          if (uVar6 == 0) {
            if (*(int *)(param_1 + 0x94) != iVar3) {
              local_44 = 0xffffffb6;
            }
          }
          else {
            local_44 = uVar6;
          }
          return local_44;
        }
      }
      else {
        if (((bVar13) && ((*(uint *)(iVar5 + 0x58) & 0x1000) != 0)) && (iVar8 == 0)) {
          uVar6 = (**(code **)(iVar5 + 0x1f0))(param_1,iVar5,local_40,uVar2,iVar11);
          goto LAB_00f3c3dc;
        }
        uVar6 = (**(code **)(iVar5 + 0x1ec))(param_1,iVar5,iVar11,bVar12,uVar9);
        if ((int)uVar6 < 0) {
          FUN_00f19ce4("[MTD] read page %d again\n",uVar9);
          (**(code **)(iVar5 + 0x34))(param_1,0,0,uVar9);
          pcVar7 = *(code **)(iVar5 + 0x1ec);
          goto LAB_00f3c3d0;
        }
      }
      if (local_44 < uVar6) {
        local_44 = uVar6;
      }
      if (bVar13) {
        if ((((*(uint *)(iVar5 + 0x58) & 0x1000) == 0) && (iVar8 == 0)) &&
           ((*(int *)(param_1 + 0x94) == iVar3 && (*param_5 != 2)))) {
          *(uint *)(iVar5 + 0x88) = uVar6;
          *(uint *)(iVar5 + 0x84) = local_48;
        }
        else {
          *(undefined4 *)(iVar5 + 0x84) = 0xffffffff;
        }
        FUN_00f083a8(iVar10,*(int *)(iVar5 + 0x208) + local_40 + 0xa00,uVar2);
      }
      if (iVar8 != 0) {
        uVar9 = local_34;
        if (uVar1 <= local_34) {
          uVar9 = uVar1;
        }
        if (uVar9 != 0) {
          iVar8 = FUN_00f3c0d0(iVar5,iVar8,param_5,uVar9);
          local_34 = local_34 - uVar9;
        }
      }
    }
    iVar10 = iVar10 + uVar2;
    local_3c = local_3c - uVar2;
    if (local_3c == 0) goto LAB_00f3c568;
    local_48 = local_48 + 1;
    uVar9 = local_48 & *(uint *)(iVar5 + 0x80);
    if (uVar9 == 0) {
      local_38 = local_38 + 1;
      (**(code **)(iVar5 + 0x1c))(param_1,0xffffffff);
      (**(code **)(iVar5 + 0x1c))(param_1,local_38);
    }
    local_40 = 0;
  } while( true );
}
