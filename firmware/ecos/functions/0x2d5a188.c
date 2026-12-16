// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73b5c、FUN_ram_02d60fcc、FUN_ram_02d5850a、FUN_ram_02d585c4、FUN_ram_02d558ea，使用字符串 "Locate VTSI Failed "，并访问全局量 LAB_ram_02d5a526，按多分支选择处理路径。
// 名称：FUN_ram_02d5a188
// 地址：0x2d5a188
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5a188(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  undefined4 uVar8;
  code *pcVar9;
  byte *pbVar10;
  int unaff_gp;
  undefined2 local_3c;
  ushort local_3a;
  undefined2 local_38;
  ushort local_36;
  int local_34;

  local_3c = 0;
  if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
    FUN_ram_02d73b5c();
    *(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38) = 0;
  }
  if (*(char *)(*(int *)(unaff_gp + -0x25b4) + 6) != '\0') {
    FUN_ram_02d60fcc();
  }
  iVar5 = FUN_ram_02d5850a();
  if (-1 < iVar5) {
    iVar5 = FUN_ram_02d585c4();
    if (iVar5 < 0) goto LAB_ram_02d5a526;
    uVar1 = *(undefined2 *)(param_1 + 0x1c);
    uVar2 = *(ushort *)(param_1 + 0x74);
    uVar7 = *(ushort *)(param_1 + 0x76);
    *(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x18) =
         *(undefined4 *)(unaff_gp + -0x25b8);
    uVar3 = *(undefined2 *)(param_1 + 0x18);
    uVar4 = *(undefined1 *)(param_1 + 0x17);
    iVar5 = *(int *)(param_1 + 0x70);
    FUN_ram_02d558ea(&local_3c);
    switch(*(undefined1 *)(param_1 + 0x6f)) {
    case 1:
      if ((*(int *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 8) == 0) ||
         (iVar6 = FUN_ram_02d5fd96(), iVar6 != 0)) goto switchD_ram_02d5a21e_default;
      pbVar10 = *(byte **)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x18);
      goto LAB_ram_02d5a3fa;
    case 2:
      FUN_ram_02d553ee(*(undefined2 *)(param_1 + 0x78));
      if (iVar5 == 0) {
        pbVar10 = (byte *)FUN_ram_02d57fec(uVar2);
      }
      else {
        if (iVar5 != 1) goto LAB_ram_02d5a3ce;
        pbVar10 = (byte *)FUN_ram_02d57a60(uVar7 & 0xff);
      }
      break;
    case 3:
      FUN_ram_02d553ee(*(undefined2 *)(param_1 + 0x78));
      iVar6 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),uVar4);
      if (iVar6 < 0) {
        FUN_ram_02e6869e("Locate VTSI Failed\n");
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x14ef,"_DVD_GCU_VTSMDOM_GetPGC");
LAB_ram_02d5a3ce:
        pbVar10 = (byte *)0x0;
      }
      else if (iVar5 == 0) {
        pbVar10 = (byte *)FUN_ram_02d57f0e(uVar2);
      }
      else {
        if (iVar5 != 1) goto LAB_ram_02d5a3ce;
        pbVar10 = (byte *)FUN_ram_02d57b38(uVar7 & 0xff);
      }
      break;
    case 4:
      local_38 = 0;
      local_36 = 0;
      iVar6 = FUN_ram_02d5fe22(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),uVar3,&local_34)
      ;
      if (iVar6 < 0) {
        FUN_ram_02e6869e("Locate TTN Failed\n");
        uVar8 = 0x14bd;
LAB_ram_02d5a330:
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar8,"_DVD_GCU_TTDOM_GetPGC");
        goto switchD_ram_02d5a21e_default;
      }
      FUN_ram_02d55b4a(&local_38);
      FUN_ram_02d55b7c(&local_36);
      if ((local_36 & 0xf) == 0xf) {
LAB_ram_02d5a302:
        iVar6 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),uVar4);
        if (-1 < iVar6) {
          pbVar10 = (byte *)FUN_ram_02d57c14(uVar1);
          goto LAB_ram_02d5a3fa;
        }
        FUN_ram_02e6869e("Locate VTSI Failed\n");
        uVar8 = 0x14dd;
        goto LAB_ram_02d5a330;
      }
      iVar6 = FUN_ram_02d60054(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),uVar4,local_38,
                               local_36 & 0xf,&local_3a);
      if (iVar6 != 0) {
        if (iVar6 == -2) {
          FUN_ram_02e6869e("Parental ACQ Error\n");
          uVar8 = 0x14d5;
          goto LAB_ram_02d5a330;
        }
        goto LAB_ram_02d5a302;
      }
      if ((*(ushort *)(local_34 + 4) & local_3a) != 0) goto LAB_ram_02d5a302;
      FUN_ram_02e6869e("Parental Check Failed\n");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x14ce,"_DVD_GCU_TTDOM_GetPGC");
      pbVar10 = (byte *)0xffffffff;
      goto LAB_ram_02d5a3fe;
    default:
      goto switchD_ram_02d5a21e_default;
    }
    FUN_ram_02d553ee(local_3c);
LAB_ram_02d5a3fa:
    if (pbVar10 != (byte *)0x0) {
LAB_ram_02d5a3fe:
      iVar6 = FUN_ram_02d581ea(pbVar10,0xf,0);
      if (iVar6 != 0) {
        *(int *)(*(int *)(unaff_gp + -0x25bc) + 0xc) = param_1;
        return;
      }
      if ((pbVar10[1] < *(byte *)(param_1 + 1)) || (*pbVar10 < *(byte *)(param_1 + 0x16))) {
        FUN_ram_02e6869e("bResumeCellNumber[%d] bNumber_Of_Cells[%d]\n");
        FUN_ram_02e6869e("bResumePGN[%d] bNumber_Of_Programs[%d]\n",*(undefined1 *)(param_1 + 0x16),
                         *pbVar10);
        FUN_ram_02e6869e("Resume Data is wrong, resume fail !\n");
        goto LAB_ram_02d5a526;
      }
      iVar6 = FUN_ram_02d54d26(param_1,pbVar10);
      if (iVar6 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1598,
                         "_DVD_GCU_OnPowerOffDirectResume");
        goto LAB_ram_02d5a516;
      }
      if (1 < *(byte *)(param_1 + 0x6f) - 2) goto LAB_ram_02d5a486;
      if (iVar5 == 0) {
        uVar8 = 0;
        uVar7 = uVar2;
LAB_ram_02d5a476:
        FUN_ram_02d579aa(uVar8,uVar7);
      }
      else if (iVar5 == 1) {
        uVar8 = 1;
        goto LAB_ram_02d5a476;
      }
      *(undefined2 *)(*(int *)(unaff_gp + -0x25b4) + 0x58) = *(undefined2 *)(param_1 + 0x78);
LAB_ram_02d5a486:
      FUN_ram_02d580c4(*(undefined1 *)(param_1 + 0x6e),*(undefined1 *)(param_1 + 0x6f));
      FUN_ram_02d5555e(*(undefined2 *)(param_1 + 0x1a));
      FUN_ram_02d5559a(*(undefined2 *)(param_1 + 0x1c));
      FUN_ram_02d55522(*(undefined2 *)(param_1 + 0x18));
      FUN_ram_02d57cdc();
      pcVar9 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
      (*pcVar9)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar9);
      if ((*(uint *)(unaff_gp + 0x1f708) & 0x7fffffff) == 3) {
        uVar8 = 0x1a;
      }
      else {
        uVar8 = 0x19;
      }
      FUN_ram_02ddc0b4(uVar8);
      return;
    }
switchD_ram_02d5a21e_default:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x159f,
                     "_DVD_GCU_OnPowerOffDirectResume");
  }
LAB_ram_02d5a516:
  FUN_ram_02d580c4(0,0);
LAB_ram_02d5a526:
  pcVar9 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
  (*pcVar9)(6,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar9);
  return;
}
