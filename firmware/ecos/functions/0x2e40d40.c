// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e40cc0，使用字符串 "[Disp][%s:%d] HD2SD not support scale up. HD …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e40d40
// 地址：0x2e40d40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40d40(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_gp;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;

  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0x10);
  if ((uVar3 < uVar4) || (uVar7 = *(uint *)(param_1 + 8), uVar7 < uVar6)) {
    FUN_ram_02e6869e("[Disp][%s:%d] HD2SD not support scale up. HD %dx%d, SD %dx%d",
                     "DRV_SUBPATH_HD2SD_UserModeSet",0x119,uVar3,*(undefined4 *)(param_1 + 8),uVar4,
                     uVar6);
    return 5;
  }
  iVar8 = *(int *)(unaff_gp + 0xf48);
  *(undefined4 *)(iVar8 + 8) = 2;
  iVar1 = *(int *)(param_1 + 0x14) + -1;
  *(int *)(iVar8 + 0x10) = iVar1;
  *(int *)(iVar8 + 0x14) = iVar1;
  if (uVar3 == uVar4) {
    *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 0xfffffffe;
    *(uint *)(iVar8 + 0x54) = *(uint *)(iVar8 + 0x54) & 0xfffffffe;
  }
  else {
    uVar2 = *(uint *)(iVar8 + 4) & 0x8000;
    uVar5 = (uVar4 << 9) / uVar3;
    if (uVar5 < 0x150) {
      if (uVar5 < 0x110) {
        if (uVar5 < 0xe0) {
          uVar2 = uVar2 | 7;
        }
        else {
          uVar2 = uVar2 | 5;
        }
      }
      else {
        uVar2 = uVar2 | 3;
      }
    }
    else {
      uVar2 = uVar2 | 1;
    }
    *(uint *)(iVar8 + 4) = ((uVar3 + 3) * 0x200) / uVar4 << 4 | uVar2;
    *(uint *)(iVar8 + 0x54) = uVar4 << 1 | 1;
  }
  uVar4 = *(uint *)(iVar8 + 0xc) & 0x8000;
  uVar5 = ((uVar7 << 9) / uVar6) * 0x10;
  if ((uVar7 * 10000) % uVar6 != 0) {
    uVar5 = uVar5 + 0x30;
  }
  uVar2 = (uVar6 << 9) / uVar7;
  if (uVar2 < 0x18c) {
    if (uVar2 < 0x16a) {
      if (uVar2 < 0x144) {
        if (uVar2 < 0x122) {
          if (uVar2 < 0xfa) {
            if (uVar2 < 0xd7) {
              if (uVar2 < 0xbb) {
                uVar5 = uVar4 | 0xf | uVar5;
              }
              else {
                uVar5 = uVar4 | 0xd | uVar5;
              }
            }
            else {
              uVar5 = uVar4 | 0xb | uVar5;
            }
          }
          else {
            uVar5 = uVar4 | 9 | uVar5;
          }
        }
        else {
          uVar5 = uVar4 | 7 | uVar5;
        }
      }
      else {
        uVar5 = uVar4 | 5 | uVar5;
      }
    }
    else {
      uVar5 = uVar4 | 3 | uVar5;
    }
  }
  else {
    uVar5 = uVar4 | 1 | uVar5;
  }
  *(uint *)(iVar8 + 0xc) = uVar5;
  local_26 = 4;
  local_25 = 7;
  local_28 = 8;
  *(uint *)(iVar8 + 0x58) = uVar6 << 1 | 1;
  local_2c = 1;
  local_24 = 1;
  local_27 = 0x18;
  if ((uVar3 == 800) && (uVar7 == 0x1e0)) {
    local_29 = 0;
    local_2a = 2;
    local_2b = 2;
    local_23 = 0x1a;
  }
  else {
    local_29 = 3;
    local_2a = 3;
    local_2b = 1;
    local_23 = 0x10;
  }
  local_22 = local_23;
  FUN_ram_02e40cc0(&local_2c);
  return 0;
}
