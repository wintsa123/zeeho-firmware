// 功能：实现 PR_SET_MM 系列内存布局修改：校验 capable 与可执行文件权限，按命令字更新 brk、参数区、exe 文件链接或 auxv，必要时加 mm 读写锁并检查 VMA。
// 名称：prctl_set_mm
// 地址：0xc0427d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int prctl_set_mm(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  bool bVar13;
  uint auStack_b8 [3];
  undefined4 uStack_ac;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint auStack_90 [5];
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  piVar8 = *(int **)(*(int *)(((uint)auStack_b8 & 0xffffe000) + 0xc) + 0x178);
  if (param_4 != 0) {
    return -0x16;
  }
  if (param_3 != 0) {
    bVar13 = 0xb < param_1;
    if (param_1 != 0xc) {
      bVar13 = param_1 != 0xe;
    }
    if (bVar13 && (param_1 != 0xc && param_1 != 0xf)) {
      return -0x16;
    }
  }
  iVar1 = capable(0x18);
  if (iVar1 == 0) {
    return -1;
  }
  if (param_1 == 0xd) {
    uVar2 = __fdget(param_2);
    uVar12 = uVar2 & 0xfffffffc;
    if (uVar12 == 0) {
      return -9;
    }
    puVar11 = *(ushort **)(uVar12 + 0x10);
    if (((*puVar11 & 0xf000) == 0x8000) && (iVar1 = path_noexec(uVar12 + 8), iVar1 == 0)) {
      iVar1 = inode_permission(puVar11,1);
      if (iVar1 == 0) {
        iVar10 = get_mm_exe_file(piVar8);
        if (iVar10 != 0) {
          piVar7 = piVar8 + 0xe;
          down_read(piVar7);
          for (iVar5 = *piVar8; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
            iVar4 = *(int *)(iVar5 + 0x50);
            if (((iVar4 != 0) && (*(int *)(iVar4 + 8) == *(int *)(iVar10 + 8))) &&
               (*(int *)(iVar4 + 0xc) == *(int *)(iVar10 + 0xc))) {
              iVar1 = -0x10;
              up_read(piVar7);
              fput(iVar10);
              goto LAB_c0427fd0;
            }
          }
          up_read(piVar7);
          fput(iVar10);
        }
        disableIRQinterrupts();
        uVar6 = piVar8[0x5e];
        piVar8[0x5e] = uVar6 | 0x40000;
        if ((int)(uVar6 << 0xd) < 0) {
          iVar1 = -1;
        }
        else {
          piVar7 = (int *)(uVar12 + 0x18);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar13 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar13);
          *piVar7 = *piVar7 + 1;
          puVar9 = (uint *)(piVar8 + 0x62);
          HintPreloadData(puVar9);
          do {
            ExclusiveAccess(puVar9);
            uVar6 = *puVar9;
            bVar13 = (bool)hasExclusiveAccess(puVar9);
          } while (!bVar13);
          *puVar9 = uVar12;
          if (uVar6 != 0) {
            fput();
          }
        }
      }
    }
    else {
      iVar1 = -0xd;
    }
LAB_c0427fd0:
    if ((int)(uVar2 << 0x1f) < 0) {
      fput(uVar12);
      return iVar1;
    }
    return iVar1;
  }
  if (param_1 == 0xc) {
    iVar1 = prctl_set_auxv(piVar8,param_2,param_3);
    return iVar1;
  }
  if (0xbeffffff < param_2) {
    return -0x16;
  }
  if (param_2 < _DAT_c0845ec0) {
    return -0x16;
  }
  down_write(piVar8 + 0xe);
  iVar1 = find_vma(piVar8,param_2);
  auStack_90[2] = piVar8[0x1d];
  uStack_78 = piVar8[0x1f];
  uStack_70 = piVar8[0x20];
  uStack_68 = piVar8[0x21];
  uStack_60 = piVar8[0x22];
  uStack_58 = piVar8[0x23];
  uStack_50 = piVar8[0x24];
  auStack_90[4] = piVar8[0x1e];
  uStack_48 = piVar8[0x25];
  auStack_90[0] = piVar8[0x1c];
  auStack_90[1] = 0;
  uStack_40 = piVar8[0x26];
  auStack_90[3] = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  switch(param_1) {
  case 1:
    auStack_90[0] = param_2;
    auStack_90[1] = 0;
    break;
  case 2:
    auStack_90[2] = param_2;
    auStack_90[3] = 0;
    break;
  case 3:
    auStack_90[4] = param_2;
    uStack_7c = 0;
    break;
  case 4:
    uStack_78 = param_2;
    uStack_74 = 0;
    break;
  case 5:
    uStack_60 = param_2;
    uStack_5c = 0;
    break;
  case 6:
    uStack_70 = param_2;
    uStack_6c = 0;
    break;
  case 7:
    uStack_68 = param_2;
    uStack_64 = 0;
    break;
  case 8:
    uStack_58 = param_2;
    uStack_54 = 0;
    break;
  case 9:
    uStack_50 = param_2;
    uStack_4c = 0;
    break;
  case 10:
    uStack_48 = param_2;
    uStack_44 = 0;
    break;
  case 0xb:
    uStack_40 = param_2;
    uStack_3c = 0;
    break;
  default:
    goto switchD_c0427e0c_default;
  }
  pbVar3 = &UNK_c06d00a8;
  uVar2 = auStack_90[0];
  while ((uVar2 < 0xbf000000 && (_DAT_c0845ec0 <= uVar2))) {
    if (pbVar3 == &UNK_c06d00b2) {
      auStack_b8[2] = uStack_78;
      uStack_ac = 0;
      if (auStack_90[0] < auStack_90[2]) {
        iVar10 = 0;
      }
      else {
        iVar10 = -0x16;
      }
      uStack_9c = 0;
      if (uStack_78 < auStack_90[4]) {
        iVar10 = -0x16;
      }
      if (uStack_68 < uStack_70) {
        iVar10 = -0x16;
      }
      auStack_b8[0] = uStack_68;
      auStack_b8[1] = 0;
      uStack_a0 = uStack_50;
      uStack_a4 = uStack_58;
      if (uStack_58 <= uStack_50) {
        uStack_98 = uStack_48;
        uStack_94 = uStack_40;
        if (uStack_48 <= uStack_40) {
          if (iVar10 != 0) goto LAB_c0427e20;
          uVar2 = uStack_70;
          if (uStack_68 < uStack_70) {
            uVar2 = uStack_68;
          }
          if ((uStack_78 < uVar2) &&
             ((uVar2 = *(uint *)(*(int *)(*(int *)(((uint)auStack_b8 & 0xffffe000) + 0xc) + 0x338) +
                                0x1f0), uVar2 == 0xffffffff ||
              (((uStack_68 + uStack_78) - uStack_70) - auStack_90[4] <= uVar2)))) {
            if (((param_1 == 5) || (param_1 - 8 < 4)) && (iVar1 == 0)) {
              iVar10 = -0xe;
            }
            else {
              piVar8[0x1c] = auStack_90[0];
              piVar8[0x1d] = auStack_90[2];
              piVar8[0x1e] = auStack_90[4];
              piVar8[0x1f] = uStack_78;
              piVar8[0x20] = uStack_70;
              piVar8[0x22] = uStack_60;
              piVar8[0x21] = uStack_68;
              piVar8[0x23] = uStack_58;
              piVar8[0x24] = uStack_50;
              piVar8[0x25] = uStack_48;
              piVar8[0x26] = uStack_40;
            }
            goto LAB_c0427e20;
          }
        }
      }
      break;
    }
    pbVar3 = pbVar3 + 1;
    uVar2 = *(uint *)((int)auStack_90 + (uint)*pbVar3);
  }
switchD_c0427e0c_default:
  iVar10 = -0x16;
LAB_c0427e20:
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  auStack_90[3] = 0;
  auStack_90[1] = 0;
  up_write(piVar8 + 0xe);
  return iVar10;
}
