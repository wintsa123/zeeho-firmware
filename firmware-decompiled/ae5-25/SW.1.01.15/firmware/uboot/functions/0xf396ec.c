// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、CARRY4、FUN_00f58e68、FUN_00f57c04、FUN_00f1a278，使用字符串 "Size of erase exceeds limit "，并访问全局量 LAB_00f398c0，根据条件分支处理。
// 名称：FUN_00f396ec
// 地址：0xf396ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f396ec(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  uint local_c8;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined4 local_b0;
  undefined1 auStack_a8 [32];
  uint local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined2 *local_6c;
  int local_68 [2];
  uint local_60;
  uint uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  uint local_28;

  uVar11 = *(undefined4 *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 0xa4);
  if ((param_2[2] & *(int *)(param_1 + 0x10) - 1U) == 0) {
    FUN_00f57fa0(local_68,0,0x48);
    FUN_00f57fa0(auStack_a8,0,0x20);
    local_60 = param_2[2];
    uStack_5c = param_2[3];
    local_58 = *(uint *)(param_1 + 0x10);
    uStack_54 = 0;
    iVar2 = local_58 + *param_2;
    local_88 = iVar2 - 1;
    local_84 = (param_2[1] + (uint)CARRY4(local_58,*param_2)) - (uint)(iVar2 == 0);
    local_68[0] = param_1;
    if (local_84 == 0) {
      local_88 = FUN_00f58e68(local_88,local_58);
      local_84 = 0;
    }
    else {
      FUN_00f57c04(&local_88,local_58);
    }
    uVar1 = local_88;
    local_b4 = 0x1985;
    local_b2 = 0x2003;
    local_b0 = 8;
    uVar8 = param_2[6];
    if (uVar8 != 0) {
      local_28 = uVar8;
      if (*(int *)(iVar10 + 0x210) != 0) {
        FUN_00f1a278();
      }
      *(undefined4 *)(iVar10 + 0x210) = 0;
    }
    uVar8 = 0;
    local_c8 = 0xffffffff;
    while (uVar8 < uVar1) {
      uVar3 = param_2[8];
      uVar5 = param_2[9];
      if (uVar3 != 0 || uVar5 != 0) {
        uVar9 = param_2[3] + uVar5 + (uint)CARRY4(param_2[2],uVar3);
        bVar12 = uVar9 <= uStack_5c;
        if (uStack_5c == uVar9) {
          bVar12 = param_2[2] + uVar3 <= local_60;
        }
        if (bVar12) {
          FUN_00f19c9c("Size of erase exceeds limit\n");
          return 0xffffffe5;
        }
      }
      if (param_2[6] == 0) {
        uVar13 = FUN_00f37924(param_1,uVar5,local_60,uStack_5c);
        if ((int)uVar13 < 1) {
          if ((int)uVar13 == 0) goto LAB_00f398c0;
          FUN_00f19ce4("\n%s: MTD get bad block failed: %d\n",uVar11);
          goto LAB_00f3988c;
        }
        if (param_2[4] == 0) {
          FUN_00f19ce4("\rSkipping bad block at  0x%08llx                                          \n"
                       ,(int)((ulonglong)uVar13 >> 0x20),local_60,uStack_5c);
        }
        if (param_2[7] == 0) {
          uVar8 = uVar8 + 1;
        }
      }
      else {
LAB_00f398c0:
        iVar2 = FUN_00f3770c(param_1,local_68);
        uVar8 = uVar8 + 1;
        if (iVar2 == 0) {
          if ((param_2[5] != 0) && (7 < *(uint *)(*(int *)(iVar10 + 0x1d0) + 0xa04))) {
            pcVar6 = *(code **)(param_1 + 0x58);
            local_7c = 8;
            local_6c = &local_b4;
            local_88 = 1;
            local_80 = iVar2;
            local_78 = iVar2;
            local_74 = iVar2;
            local_70 = iVar2;
            if ((pcVar6 == (code *)0x0) ||
               (((*(uint *)(param_1 + 4) & 0x400) == 0 ||
                (iVar2 = (*pcVar6)(param_1,pcVar6,local_60,uStack_5c,&local_88), iVar2 != 0)))) {
              pcVar4 = "\n%s: MTD writeoob failure: %d\n";
              goto LAB_00f39968;
            }
          }
          if (param_2[4] == 0) {
            iVar2 = (uint)CARRY4(uVar8,uVar8) + (uint)CARRY4(uVar8 * 2,uVar8);
            local_88 = uVar8 * 100;
            local_84 = iVar2 + (iVar2 * 0x20 | uVar8 * 3 >> 0x1b) +
                       (uint)CARRY4(uVar8 * 3,uVar8 * 0x60) + (uint)CARRY4(uVar8 * 99,uVar8);
            if (local_84 == 0) {
              local_88 = FUN_00f58e68(local_88,uVar1);
              uVar7 = 0;
              local_84 = 0;
            }
            else {
              FUN_00f57c04(&local_88,uVar1);
              uVar7 = extraout_r1;
            }
            uVar3 = local_88;
            if (local_88 == local_c8) {
              uVar3 = local_c8;
            }
            else {
              uVar5 = local_88;
              FUN_00f19ce4("\rErasing at 0x%llx -- %3d%% complete.",uVar7,local_60,uStack_5c,
                           local_88);
              if (param_2[5] != 0) {
                FUN_00f19ce4(" Cleanmarker written at 0x%llx.",extraout_r1_00,local_60,uStack_5c,
                             uVar5);
              }
            }
            local_c8 = uVar3;
          }
        }
        else {
          pcVar4 = "\n%s: MTD Erase failure: %d\n";
LAB_00f39968:
          FUN_00f19ce4(pcVar4,uVar11);
        }
      }
      bVar12 = CARRY4(local_60,*(uint *)(param_1 + 0x10));
      local_60 = local_60 + *(uint *)(param_1 + 0x10);
      uStack_5c = uStack_5c + bVar12;
    }
    if (param_2[4] == 0) {
      FUN_00f19ce4(&DAT_00f61c7c);
    }
    uVar11 = 0;
    if (param_2[6] != 0) {
      (**(code **)(iVar10 + 0x40))(param_1);
      uVar11 = 0;
    }
  }
  else {
    FUN_00f19ce4("Attempt to erase non block-aligned data\n");
LAB_00f3988c:
    uVar11 = 0xffffffff;
  }
  return uVar11;
}
