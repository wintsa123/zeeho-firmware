// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e137e0、FUN_ram_02e13664、FUN_ram_02e13d80，操作全局量 LAB_ram_02e140b4、LAB_ram_02e140a2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e13e88
// 地址：0x2e13e88
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e13e88(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;

  if (*(byte *)(param_1 + 0x142) != 0) {
    iVar10 = *(int *)(param_1 + 0x37fc);
    uVar3 = FUN_ram_02d1b476((uint)*(byte *)(param_1 + 0x142) << 3);
    *(undefined4 *)(iVar10 + 4) = uVar3;
    iVar10 = *(int *)(param_1 + 0x37ac);
    uVar3 = FUN_ram_02d1b476((uint)*(byte *)(param_1 + 0x142) << 3);
    *(undefined4 *)(iVar10 + 0x20) = uVar3;
    iVar10 = *(int *)(*(int *)(param_1 + 0x37fc) + 4);
    if (iVar10 != 0) {
      FUN_ram_02d10b6c(iVar10,0,(uint)*(byte *)(param_1 + 0x142) << 3);
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0x37ac) + 0x20);
    if (iVar10 != 0) {
      FUN_ram_02d10b6c(iVar10,0,(uint)*(byte *)(param_1 + 0x142) << 3);
    }
  }
  iVar10 = 0;
  pbVar12 = (byte *)(param_1 + 0x10a);
  iVar11 = 0;
  do {
    if ((int)(uint)*(byte *)(param_1 + 0x142) <= iVar11) {
      FUN_ram_02e137e0(param_1);
      return;
    }
    FUN_ram_02e13664(param_1,iVar11);
    FUN_ram_02e13d80(param_1,iVar11);
    bVar2 = *pbVar12;
    pbVar12 = pbVar12 + 1;
    iVar5 = param_1 + 0x100 + (uint)bVar2 * 0xb0;
    piVar4 = (int *)(iVar5 + 0xd8);
    *piVar4 = 1;
    switch(*(undefined4 *)(iVar5 + 0xdc)) {
    case 1:
switchD_ram_02e13f4e_caseD_1:
      iVar9 = *(int *)(param_1 + 0x37a4);
      *(undefined4 *)(iVar5 + 0xe4) = 0x40;
      *(undefined1 *)(iVar9 + iVar10) = 0x55;
      goto LAB_ram_02e140b4;
    case 2:
    case 3:
      *(undefined4 *)(iVar5 + 0xe4) = 0x40;
      iVar9 = *(int *)(param_1 + 0x37a4);
      uVar7 = 0x50;
      goto LAB_ram_02e140a2;
    case 4:
    case 5:
      *(undefined4 *)(iVar5 + 0xe4) = 2;
      uVar7 = 1;
      iVar9 = *(int *)(param_1 + 0x37a4);
LAB_ram_02e140a2:
      *(undefined1 *)(iVar9 + iVar10) = uVar7;
LAB_ram_02e140b4:
      iVar9 = iVar9 + iVar10;
      uVar7 = 0;
      break;
    default:
switchD_ram_02e13f4e_caseD_6:
      *piVar4 = 0;
      *(undefined4 *)(iVar5 + 0xe4) = 0;
      goto LAB_ram_02e140d4;
    case 8:
    case 9:
    case 10:
      *(undefined4 *)(iVar5 + 0xe4) = 4;
      iVar9 = *(int *)(param_1 + 0x37a4);
      *(undefined1 *)(iVar9 + iVar10) = 0;
      iVar9 = iVar9 + iVar10;
      uVar7 = 0x20;
      break;
    case 0xb:
      iVar9 = *(int *)(param_1 + 0x37a4);
      uVar7 = 0x20;
      *(undefined4 *)(iVar5 + 0xe4) = 0x20;
      *(undefined1 *)(iVar9 + iVar10) = 1;
      goto LAB_ram_02e13fea;
    case 0xc:
      *(undefined4 *)(iVar5 + 0xe4) = 0x400;
      iVar9 = *(int *)(param_1 + 0x37a4);
      uVar7 = 0x30;
      *(undefined1 *)(iVar9 + iVar10) = 0x30;
LAB_ram_02e13fea:
      iVar9 = iVar9 + iVar10;
      break;
    case 0xd:
      *(undefined4 *)(iVar5 + 0xe4) = 0x2000;
      iVar9 = *(int *)(param_1 + 0x37a4);
      *(undefined1 *)(iVar9 + iVar10) = 0xac;
      iVar9 = iVar9 + iVar10;
      uVar7 = 0xf1;
      break;
    case 0x10:
      *(undefined4 *)(iVar5 + 0xe4) = 0x200;
      iVar9 = *(int *)(param_1 + 0x37a4);
      *(undefined1 *)(iVar9 + iVar10) = 0x40;
      *(undefined1 *)(iVar9 + iVar10 + 1) = 0x30;
      if ((2 < *(uint *)(iVar5 + 0xf0)) || (96000 < *(uint *)(iVar5 + 0xe8))) {
        *piVar4 = 0;
      }
      goto LAB_ram_02e140d4;
    case 0x14:
      uVar8 = *(uint *)(iVar5 + 0xe0);
      if (uVar8 == 0x55) goto switchD_ram_02e13f4e_caseD_1;
      if (uVar8 < 0x56) {
        if (uVar8 != 0x50) goto switchD_ram_02e13f4e_caseD_6;
        *(undefined4 *)(iVar5 + 0xe4) = 0x40;
        iVar9 = *(int *)(param_1 + 0x37a4);
        uVar7 = 0x50;
        goto LAB_ram_02e140a2;
      }
      if (uVar8 == 0x161) {
        iVar9 = *(int *)(param_1 + 0x37a4);
        *(undefined4 *)(iVar5 + 0xe4) = 0x100;
        *(undefined1 *)(iVar9 + iVar10) = 0x61;
      }
      else {
        if (uVar8 != 0x162) goto switchD_ram_02e13f4e_caseD_6;
        *(undefined4 *)(iVar5 + 0xe4) = 0x1000;
        iVar9 = *(int *)(param_1 + 0x37a4);
        *(undefined1 *)(iVar9 + iVar10) = 0x62;
      }
      iVar9 = iVar9 + iVar10;
      uVar7 = 1;
      break;
    case 0x15:
    case 0x17:
    case 0x18:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      *(undefined4 *)(iVar5 + 0xe4) = 0x80;
      puVar6 = (undefined1 *)(*(int *)(param_1 + 0x37a4) + iVar10);
      *puVar6 = 0x80;
      puVar6[0x12] = 1;
      puVar6[1] = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x37a4) + iVar10 + 0x13) = 0;
      goto LAB_ram_02e140d4;
    case 0x23:
      iVar9 = *(int *)(param_1 + 0x37a4);
      *(undefined1 *)(iVar9 + iVar10) = 0x20;
      iVar9 = iVar9 + iVar10;
      uVar7 = 0x30;
    }
    *(undefined1 *)(iVar9 + 1) = uVar7;
LAB_ram_02e140d4:
    if (*piVar4 != 0) {
      uVar1 = *(undefined2 *)(iVar5 + 0xf0);
      iVar9 = *(int *)(param_1 + 0x37a4) + iVar10;
      uVar3 = *(undefined4 *)(iVar5 + 0xe8);
      *(char *)(iVar9 + 2) = (char)uVar1;
      *(char *)(iVar9 + 3) = (char)((ushort)uVar1 >> 8);
      *(undefined4 *)(iVar9 + 4) = uVar3;
      uVar1 = *(undefined2 *)(iVar5 + 0xf4);
      *(char *)(iVar9 + 0xe) = (char)uVar1;
      *(char *)(iVar9 + 0xf) = (char)((ushort)uVar1 >> 8);
    }
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + 0x30;
  } while( true );
}
