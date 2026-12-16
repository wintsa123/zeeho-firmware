// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d4ecb4、FUN_ram_02d5132e、s、FUN_ram_02d55644，使用字符串 "[PGC]: DVD_CP_Exit Command. "，并访问全局量 LAB_ram_02d515dc，按多分支选择处理路径。
// 名称：FUN_ram_02d514e4
// 地址：0x2d514e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d514e4(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  int unaff_gp;
  byte local_23;
  ushort local_22;

  uVar8 = *param_1;
  if (uVar8 == 0x30001) {
    FUN_ram_02e6869e("[PGC]: DVD_CP_Exit Command.\n");
    iVar3 = FUN_ram_02d4ecb4(1);
    if (iVar3 == 0) {
      FUN_ram_02d5132e();
      uVar5 = 3;
      uVar8 = 0;
      goto LAB_ram_02d515dc;
    }
    uVar5 = 0xfe2;
LAB_ram_02d515bc:
    pcVar7 = "_DVD_PGC_ProcessBranchCommand";
LAB_ram_02d515c4:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar5,pcVar7);
    return 0xfffffff8;
  }
  if (0x30001 < uVar8) {
    if (uVar8 == 0x30005) {
      FUN_ram_02e6869e("[PGC]: DVD_CP_JumpVTS_PTT Command.\n");
      iVar3 = FUN_ram_02d4ecb4(1);
      if (iVar3 == 0) {
        FUN_ram_02d5132e();
        FUN_ram_02d55644(0);
        uVar5 = 6;
        goto LAB_ram_02d5168a;
      }
      uVar5 = 0x1002;
    }
    else if (uVar8 < 0x30006) {
      if (uVar8 == 0x30002) {
        FUN_ram_02e6869e("[PGC]: DVD_CP_JumpTT Command.\n");
        iVar3 = FUN_ram_02d4ecb4(1);
        if (iVar3 == 0) {
          FUN_ram_02d5132e();
          FUN_ram_02d55644(0);
          uVar8 = param_1[1];
          uVar5 = 4;
LAB_ram_02d515da:
          uVar8 = uVar8 & 0x7f;
          goto LAB_ram_02d515dc;
        }
        uVar5 = 0xfec;
      }
      else {
        if (uVar8 != 0x30003) goto LAB_ram_02d51bc2;
        FUN_ram_02e6869e("[PGC]: DVD_CP_JumpVTS_TT Command.\n");
        iVar3 = FUN_ram_02d4ecb4(1);
        if (iVar3 == 0) {
          FUN_ram_02d5132e();
          FUN_ram_02d55644(0);
          uVar8 = param_1[1];
          uVar5 = 5;
          goto LAB_ram_02d515da;
        }
        uVar5 = 0xff7;
      }
    }
    else if (uVar8 == 0x30006) {
      FUN_ram_02e6869e("[PGC]: DVD_CP_JumpSS Command.\n");
      iVar3 = FUN_ram_02d4ecb4(1);
      if (iVar3 == 0) {
        FUN_ram_02d55644();
        uVar5 = 7;
LAB_ram_02d5168a:
        uVar8 = param_1[1];
LAB_ram_02d515dc:
        uVar5 = FUN_ram_02d4e4da(uVar5,uVar8);
        return uVar5;
      }
      uVar5 = 0x100d;
    }
    else {
      if (uVar8 != 0x30008) goto LAB_ram_02d51bc2;
      FUN_ram_02e6869e("[PGC]: DVD_CP_CallSS Command.\n");
      if (*(char *)(*(int *)(unaff_gp + -0x25c8) + 4) == '\0') {
        *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4) = 1;
      }
      FUN_ram_02d4d7fc(0);
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24),0xffffffff);
      iVar3 = *(int *)(unaff_gp + -0x25c4);
      *(char *)(iVar3 + 0xad) = (char)(param_1[1] >> 8);
      *(undefined4 *)(iVar3 + 0xb0) = 0xffffffff;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0x24));
      iVar3 = FUN_ram_02d4ecb4(0);
      if (iVar3 == 0) {
        uVar5 = 8;
        goto LAB_ram_02d5168a;
      }
      uVar5 = 0x101e;
    }
    goto LAB_ram_02d515bc;
  }
  if (uVar8 == 0x20005) {
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkPTTN Command.\n");
    iVar3 = FUN_ram_02d4ecb4(0);
    if (iVar3 == 0) {
      if ((param_1[1] >> 10 & 0x3f) != 0) {
        FUN_ram_02d55604();
      }
      uVar5 = 2;
      uVar8 = param_1[1] & 0x3ff;
      goto LAB_ram_02d515dc;
    }
    uVar5 = 0x1030;
    goto LAB_ram_02d515bc;
  }
  if (0x20005 < uVar8) {
    if (uVar8 == 0x20006) {
      FUN_ram_02e6869e("[PGC]: DVD_CP_LinkPGN Command.\n");
      uVar8 = param_1[1];
      iVar3 = FUN_ram_02d4ecb4(0);
      if (iVar3 == 0) {
        if ((param_1[1] >> 10 & 0x3f) != 0) {
          FUN_ram_02d55604();
        }
        pbVar6 = (byte *)**(undefined4 **)(unaff_gp + -0x25c8);
        if (pbVar6[0xa4] != 0) {
          FUN_ram_02e6869e("[PGC]: Not in Sequential playback mode.\n");
          return 0;
        }
        uVar8 = uVar8 & 0x7f;
        uVar10 = 0;
        if (uVar8 <= *pbVar6) {
          uVar10 = (ushort)pbVar6[uVar8 + 0x4f5];
        }
        goto LAB_ram_02d51a78;
      }
      uVar5 = 0x103e;
    }
    else {
      if (uVar8 != 0x20007) goto LAB_ram_02d51bc2;
      FUN_ram_02e6869e("[PGC]: DVD_CP_LinkCN Command.\n");
      uVar10 = (ushort)(byte)param_1[1];
      iVar3 = FUN_ram_02d4ecb4(0);
      if (iVar3 == 0) {
        if ((param_1[1] >> 10 & 0x3f) != 0) {
          FUN_ram_02d55604();
        }
        if (*(char *)(**(int **)(unaff_gp + -0x25c8) + 0xa4) == '\0') {
          if ((uVar10 <= *(byte *)(**(int **)(unaff_gp + -0x25c8) + 1)) && (uVar10 != 0)) {
            local_22 = local_22 & 0xff00;
            FUN_ram_02d4dd1a(&local_22,uVar10);
            uVar8 = (uint)(byte)local_22;
            goto LAB_ram_02d51a78;
          }
          uVar5 = 0xd8e;
        }
        else {
          uVar5 = 0xd84;
        }
        pcVar7 = "_DVD_PGC_LinkCN";
        goto LAB_ram_02d51b3a;
      }
      uVar5 = 0x104c;
    }
    goto LAB_ram_02d515bc;
  }
  if (uVar8 != 0x20001) {
    if (uVar8 != 0x20004) {
LAB_ram_02d51bc2:
      FUN_ram_02e6869e("[PGC]:Warnning!! Unknown Command received: %08x.\n",uVar8);
      return 0xfffffff8;
    }
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkPGCN Command.\n");
    iVar3 = FUN_ram_02d4ecb4(0);
    if (iVar3 == 0) {
      uVar5 = 1;
      uVar8 = param_1[1] & 0x7fff;
      goto LAB_ram_02d515dc;
    }
    uVar5 = 0x1027;
    goto LAB_ram_02d515bc;
  }
  local_22 = 0;
  uVar9 = param_1[1] >> 10 & 0x3f;
  switch(param_1[1] & 0xff) {
  case 0:
    pcVar7 = "[PGC]: DVD_CP_LinkNoLink Command.\n";
    goto LAB_ram_02d518dc;
  case 1:
    pcVar7 = "[PGC]: DVD_CP_LinkTopC Command.\n";
LAB_ram_02d518dc:
    FUN_ram_02e6869e(pcVar7);
    uVar5 = FUN_ram_02d4ed74(uVar9);
    return uVar5;
  case 2:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkNextC Command.\n");
    piVar4 = *(int **)(unaff_gp + -0x25c8);
    bVar1 = *(byte *)(piVar4 + 1);
    if ((ushort)*(byte *)(*piVar4 + 1) == (ushort)*(byte *)((int)piVar4 + 5)) {
      uVar5 = 0xd46;
    }
    else {
      uVar10 = *(byte *)((int)piVar4 + 5) + 1;
      local_23 = 0;
      FUN_ram_02d4dd1a(&local_23,uVar10 & 0xff);
      uVar8 = (uint)local_23;
      if (uVar8 == bVar1) {
        iVar3 = FUN_ram_02d4ecb4(0);
        if (-1 < iVar3) {
          if (uVar9 != 0) {
            FUN_ram_02d55604(uVar9);
          }
          goto LAB_ram_02d51a78;
        }
        uVar5 = 0xd55;
      }
      else {
        uVar5 = 0xd4f;
      }
    }
    pcVar7 = "_DVD_PGC_LinkNextC";
    break;
  case 3:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkPrevC Command.\n");
    bVar2 = *(byte *)(*(int *)(unaff_gp + -0x25c8) + 5);
    bVar1 = *(byte *)(*(int *)(unaff_gp + -0x25c8) + 4);
    if (bVar2 < 2) {
      uVar5 = 0xd66;
    }
    else {
      local_23 = 0;
      FUN_ram_02d4dd1a(&local_23,bVar2 - 1);
      uVar8 = (uint)local_23;
      if (uVar8 == bVar1) {
        iVar3 = FUN_ram_02d4ecb4(0);
        if (-1 < iVar3) {
          if (uVar9 != 0) {
            FUN_ram_02d55604(uVar9);
          }
          uVar10 = bVar2 - 1;
          goto LAB_ram_02d51a78;
        }
        uVar5 = 0xd75;
      }
      else {
        uVar5 = 0xd6f;
      }
    }
    pcVar7 = "_DVD_PGC_LinkPrevC";
    break;
  default:
    FUN_ram_02e6869e("[PGC]:Warnning!! Unknown Sub-Instruction received: %08x.\n");
    return 0;
  case 5:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkTopPG Command.\n");
    uVar10 = 0;
    pbVar6 = (byte *)**(undefined4 **)(unaff_gp + -0x25c8);
    uVar8 = (uint)*(byte *)(*(undefined4 **)(unaff_gp + -0x25c8) + 1);
    if (uVar8 <= *pbVar6) {
      uVar10 = (ushort)pbVar6[uVar8 + 0x4f5];
    }
    iVar3 = FUN_ram_02d4ecb4(0);
    if (-1 < iVar3) {
      if (uVar9 != 0) {
        FUN_ram_02d55604(uVar9);
      }
LAB_ram_02d51a78:
      uVar5 = FUN_ram_02d4e742(uVar8,uVar10);
      return uVar5;
    }
    uVar5 = 0xdc2;
    pcVar7 = "_DVD_PGC_LinkTopPG";
    break;
  case 6:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkNextPG Command.\n");
    uVar5 = FUN_ram_02d51d38(uVar9);
    return uVar5;
  case 7:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkPrevPG Command.\n");
    uVar5 = FUN_ram_02d4f8cc(uVar9);
    return uVar5;
  case 9:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkTopPGC Command.\n");
    FUN_ram_02d55a4e(&local_22);
    uVar10 = local_22;
    goto LAB_ram_02d51af4;
  case 10:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkNextPGC Command.\n");
    uVar10 = *(ushort *)(**(int **)(unaff_gp + -0x25c8) + 0x9e);
    goto LAB_ram_02d51af4;
  case 0xb:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkPrevPGC Command.\n");
    uVar10 = *(ushort *)(**(int **)(unaff_gp + -0x25c8) + 0xa0);
LAB_ram_02d51af4:
    uVar5 = FUN_ram_02d4edc6(uVar9,uVar10);
    return uVar5;
  case 0xc:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkGoUpPGC Command.\n");
    uVar8 = (uint)*(ushort *)(**(int **)(unaff_gp + -0x25c8) + 0xa2);
    if (uVar8 == 0) {
      return 1;
    }
    iVar3 = FUN_ram_02d4ecb4(0);
    if (-1 < iVar3) {
      if (uVar9 != 0) {
        FUN_ram_02d55604(uVar9);
      }
      if (uVar8 != 0xffff) {
        uVar5 = 1;
        goto LAB_ram_02d515dc;
      }
      goto LAB_ram_02d51ba8;
    }
    uVar5 = 0xf79;
    pcVar7 = "_DVD_PGC_LinkSIns_LinkGoUpPGC";
    break;
  case 0xd:
    FUN_ram_02e6869e("[PGC]: DVD_CP_LinkTailPGC Command.\n");
    iVar3 = FUN_ram_02d4ecb4(0);
    if (iVar3 == 0) {
      if (uVar9 != 0) {
        FUN_ram_02d55604(uVar9);
      }
      uVar5 = FUN_ram_02d51cca();
      return uVar5;
    }
    uVar5 = 0xfc3;
    pcVar7 = "_DVD_PGC_ProcessLinkSubIns";
    goto LAB_ram_02d515c4;
  case 0x10:
    FUN_ram_02e6869e("[PGC]: DVD_CP_RSM Command.\n");
LAB_ram_02d51ba8:
    uVar5 = FUN_ram_02d51402();
    return uVar5;
  }
LAB_ram_02d51b3a:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar5,pcVar7);
  return 0xffffffff;
}
