// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02db36ac、FUN_ram_02e6869e、s、FUN_ram_02d6cc1c、FUN_ram_02d73c60，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6cfa0，根据条件分支处理。
// 名称：FUN_ram_02d6ccfc
// 地址：0x2d6ccfc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6ccfc(void)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  int *piVar16;
  int unaff_gp;
  undefined4 local_34;

  iVar3 = *(int *)(unaff_gp + -0x254c);
  piVar16 = *(int **)(iVar3 + 0x7c);
  uVar1 = *(ushort *)(piVar16 + 2);
  uVar9 = (uint)*(ushort *)(piVar16 + 3) + (uint)*(ushort *)((int)piVar16 + 10);
  while ((uVar15 = (uint)uVar1, uVar15 < uVar9 &&
         (*(char *)(*(int *)(*piVar16 + 8) + uVar15 * 0x14 + -0x14) != '\0'))) {
    uVar1 = uVar1 + 1;
  }
  if (uVar15 == uVar9) {
    *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0x68) & 0xfffffffe;
    iVar3 = FUN_ram_02db36ac(*(undefined4 *)(iVar3 + 0x24));
    if (iVar3 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x55c,"_DVDVR_Cell_Play");
    }
    FUN_ram_02d6cc1c(2);
    return 0xfffffff8;
  }
  iVar3 = *(int *)(iVar3 + 0x80);
  *(ushort *)(piVar16 + 2) = uVar1;
  if (*(int *)(iVar3 + 4) != 0) {
    FUN_ram_02d73c60(iVar3);
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  if (*(int *)(iVar3 + 8) != 0) {
    FUN_ram_02d73c60(iVar3);
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  if (*(int *)(iVar3 + 0xc) != 0) {
    FUN_ram_02d73c60(iVar3);
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  pbVar4 = (byte *)FUN_ram_02d73c02(iVar3,7);
  *(byte **)(iVar3 + 4) = pbVar4;
  if (pbVar4 == (byte *)0x0) {
    FUN_ram_02e6869e("[-VR] pVideo_Atr safeMalloc fail!!\n");
  }
  else {
    puVar5 = (ushort *)
             (*(int *)(*(int *)(*(int *)(unaff_gp + -0x254c) + 0x3c) + 4) +
             (uint)(byte)(**(char **)(*(int *)(unaff_gp + -0x254c) + 0x80) - 1) * 0x4c);
    *pbVar4 = (byte)(*puVar5 >> 0xe);
    bVar2 = (byte)(*puVar5 >> 0xc) & 3;
    pbVar4[1] = bVar2;
    pbVar4[2] = (byte)(*puVar5 >> 10) & 3;
    pbVar4[3] = (byte)(*puVar5 >> 8) & 3;
    pbVar4[4] = (byte)(*puVar5 >> 7) & 1;
    pbVar4[5] = (byte)(*puVar5 >> 6) & 1;
    pbVar4[6] = (byte)(*puVar5 >> 3) & 7;
    *(byte *)(piVar16 + 1) = bVar2;
    iVar6 = FUN_ram_02d73c02(iVar3,0x1c);
    *(int *)(iVar3 + 8) = iVar6;
    if (iVar6 == 0) {
      FUN_ram_02e6869e("[-VR] pAudio_Atr safeMalloc fail!!\n");
      FUN_ram_02d73c60(iVar3,*(undefined4 *)(iVar3 + 4));
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    else {
      FUN_ram_02d6c3de();
      puVar7 = (undefined1 *)FUN_ram_02d73c02(iVar3,0x30);
      *(undefined1 **)(iVar3 + 0xc) = puVar7;
      if (puVar7 != (undefined1 *)0x0) {
        iVar10 = *(int *)(unaff_gp + -0x254c);
        iVar11 = *(int *)(*(int *)(iVar10 + 0x3c) + 4) +
                 (uint)(byte)(**(char **)(iVar10 + 0x80) - 1) * 0x4c;
        puVar8 = puVar7;
        puVar12 = (undefined4 *)(iVar11 + 0xc);
        do {
          *puVar8 = (char)*(undefined2 *)((int)puVar12 + 2);
          puVar13 = puVar12 + 1;
          puVar8[1] = (char)((uint)*puVar12 >> 8);
          puVar8[2] = (char)*puVar12;
          puVar8 = puVar8 + 3;
          puVar12 = puVar13;
        } while (puVar13 != (undefined4 *)(iVar11 + 0x4c));
        FUN_ram_02db5bec(*(undefined4 *)(iVar10 + 0x24),pbVar4);
        FUN_ram_02db5c3a(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),iVar6);
        FUN_ram_02db5c88(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),puVar7);
        iVar10 = *(int *)(unaff_gp + -0x254c);
        iVar6 = iVar3 + (uVar15 - *(ushort *)((int)piVar16 + 10)) * 0x14;
        if (*(int *)(iVar10 + 0x74) == 0x10) {
          iVar6 = *(int *)(iVar6 + 0x10);
          if ((char)piVar16[1] == '\0') {
            iVar11 = -0x15fea;
          }
          else {
            iVar11 = -90000;
          }
          *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x18) + iVar11;
          iVar6 = FUN_ram_02db6b0e(*(undefined4 *)(iVar10 + 0x24),*(undefined4 *)(iVar10 + 4),iVar6,
                                   0);
          if (iVar6 == 0) {
LAB_ram_02d6cfa0:
            local_34 = 0;
            iVar3 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
            FUN_ram_02d6f04e(&local_34);
            FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14),0xffffffff);
            *(undefined4 *)(iVar3 + 0x10) = local_34;
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x14));
            FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
            FUN_ram_02d6cc1c(4);
            FUN_ram_02d6c484();
            return 0;
          }
          uVar14 = 0x4ee;
        }
        else {
          iVar6 = FUN_ram_02db6b0e(*(undefined4 *)(iVar10 + 0x24),*(undefined4 *)(iVar10 + 4),
                                   *(undefined4 *)(iVar6 + 0x10),0);
          if (iVar6 == 0) goto LAB_ram_02d6cfa0;
          uVar14 = 0x4ff;
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar14,
                         "_DVDVR_InitializeCellPlayback");
        FUN_ram_02d73c60(iVar3,*(undefined4 *)(iVar3 + 0xc));
        *(undefined4 *)(iVar3 + 0xc) = 0;
        FUN_ram_02d73c60(iVar3,*(undefined4 *)(iVar3 + 8));
        *(undefined4 *)(iVar3 + 8) = 0;
        FUN_ram_02d73c60(iVar3,*(undefined4 *)(iVar3 + 4));
        *(undefined4 *)(iVar3 + 4) = 0;
        uVar14 = 0xfffffff7;
        goto LAB_ram_02d6cfea;
      }
      FUN_ram_02e6869e("[-VR] pVideo_Atr safeMalloc fail!!\n");
      FUN_ram_02d73c60(iVar3,*(undefined4 *)(iVar3 + 8));
      *(undefined4 *)(iVar3 + 8) = 0;
      FUN_ram_02d73c60(iVar3,*(undefined4 *)(iVar3 + 4));
      *(undefined4 *)(iVar3 + 4) = 0;
    }
  }
  uVar14 = 0xfffffffe;
LAB_ram_02d6cfea:
  FUN_ram_02e6869e("[-VR] Initialize Cell Playback Failed\n");
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x568,"_DVDVR_Cell_Play");
  FUN_ram_02d6cc1c(2);
  return uVar14;
}
