// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FillTable、FUN_ram_02dec208、FUN_ram_02d10ba6，使用字符串 "FillTable(%x, %d) "，并访问全局量 LAB_ram_02def0a0，按多分支选择处理路径。
// 名称：FUN_ram_02deeee0
// 地址：0x2deeee0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02deeee0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  FUN_ram_02e6869e("FillTable(%x, %d)\n");
  uVar8 = param_2 & 0xf;
  uVar9 = param_2 & 0xf0;
  iVar4 = uVar8 * 0x10;
  if (uVar9 == 0x10) {
    iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9e0) * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar1;
    uVar5 = *(uint *)(iVar1 + iVar4 + 0xec);
    uVar2 = *(uint *)(iVar1 + uVar8 * 0x10 + 0xe0);
  }
  else if (uVar9 == 0x20) {
    iVar1 = *(int *)(param_1 + 0x2b0) + *(int *)(param_1 + 0x9e4) * 0x608;
    *(int *)(param_1 + 0x998) = iVar1;
    uVar5 = *(uint *)(iVar1 + iVar4 + 0xd0);
    uVar2 = *(uint *)(iVar1 + uVar8 * 0x10 + 0xc4);
  }
  else if (uVar9 == 0x30) {
    iVar1 = *(int *)(param_1 + 0x2b4) + *(int *)(param_1 + 0x9e8) * 0x5c0;
    *(int *)(param_1 + 0x99c) = iVar1;
    uVar5 = *(uint *)(iVar1 + uVar8 * 0x10 + 0xc4);
    uVar2 = *(uint *)(iVar1 + iVar4 + 0xb8);
  }
  else if (uVar9 == 0x40) {
    iVar1 = *(int *)(param_1 + 0x2b8) + *(int *)(param_1 + 0x9ec) * 0x5a8;
    *(int *)(param_1 + 0x9a0) = iVar1;
    uVar5 = *(uint *)(iVar1 + iVar4 + 0xb0);
    uVar2 = *(uint *)(iVar1 + uVar8 * 0x10 + 0xa4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9dc) * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar1;
    uVar5 = *(uint *)(iVar1 + iVar4 + 0xf0);
    uVar2 = *(uint *)(iVar1 + uVar8 * 0x10 + 0xe4);
  }
  *(uint *)(param_1 + 0xa08) = param_2 & 7;
  if ((4 < (param_2 & 7)) || (uVar5 < param_3)) {
switchD_ram_02deeff2_caseD_5:
    return 0xb;
  }
  switch(param_2) {
  case 0:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02def0a0;
  case 1:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02def0b6;
  case 2:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02def0c4;
  case 3:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02def0d2;
  case 4:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02def0e0;
  default:
    goto switchD_ram_02deeff2_caseD_5;
  case 8:
  case 0x10:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02def0a0:
    iVar7 = *(int *)(iVar1 + 0x3c);
    uVar3 = *(undefined4 *)(iVar1 + 0x44);
    goto LAB_ram_02def0a8;
  case 9:
  case 0x11:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02def0b6:
    iVar7 = *(int *)(iVar1 + 0x54);
    uVar3 = *(undefined4 *)(iVar1 + 0x5c);
    break;
  case 10:
  case 0x12:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02def0c4:
    iVar7 = *(int *)(iVar1 + 0x60);
    uVar3 = *(undefined4 *)(iVar1 + 0x68);
    goto LAB_ram_02def1a4;
  case 0xb:
  case 0x13:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02def0d2:
    iVar7 = *(int *)(iVar1 + 0xb0);
    uVar3 = *(undefined4 *)(iVar1 + 0xb8);
    break;
  case 0xc:
  case 0x14:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02def0e0:
    iVar7 = *(int *)(iVar1 + 0xbc);
    *(undefined4 *)(param_1 + 0xa18) = *(undefined4 *)(iVar1 + 0xc4);
    uVar6 = *(uint *)(iVar1 + 200);
    goto LAB_ram_02def1d2;
  case 0x20:
    iVar7 = *(int *)(*(int *)(param_1 + 0x998) + 0x1c);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x998) + 0x24);
    goto LAB_ram_02def0a8;
  case 0x21:
    iVar7 = *(int *)(*(int *)(param_1 + 0x998) + 0x34);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x998) + 0x3c);
    break;
  case 0x22:
    iVar7 = *(int *)(*(int *)(param_1 + 0x998) + 0x40);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x998) + 0x48);
    goto LAB_ram_02def1a4;
  case 0x23:
    iVar7 = *(int *)(*(int *)(param_1 + 0x998) + 0x90);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x998) + 0x98);
    break;
  case 0x24:
    iVar1 = *(int *)(param_1 + 0x998);
    iVar7 = *(int *)(iVar1 + 0x9c);
    *(undefined4 *)(param_1 + 0xa18) = *(undefined4 *)(iVar1 + 0xa4);
    uVar6 = *(uint *)(iVar1 + 0xa8);
    goto LAB_ram_02def1d2;
  case 0x30:
    iVar7 = *(int *)(*(int *)(param_1 + 0x99c) + 0x14);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x99c) + 0x1c);
    goto LAB_ram_02def0a8;
  case 0x31:
    iVar7 = *(int *)(*(int *)(param_1 + 0x99c) + 0x2c);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x99c) + 0x34);
    break;
  case 0x32:
    iVar7 = *(int *)(*(int *)(param_1 + 0x99c) + 0x38);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x99c) + 0x40);
    goto LAB_ram_02def1a4;
  case 0x33:
    iVar7 = *(int *)(*(int *)(param_1 + 0x99c) + 0x88);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x99c) + 0x90);
    break;
  case 0x34:
    iVar1 = *(int *)(param_1 + 0x99c);
    iVar7 = *(int *)(iVar1 + 0x94);
    *(undefined4 *)(param_1 + 0xa18) = *(undefined4 *)(iVar1 + 0x9c);
    uVar6 = *(uint *)(iVar1 + 0xa0);
    goto LAB_ram_02def1d2;
  case 0x40:
    iVar7 = *(int *)(*(int *)(param_1 + 0x9a0) + 4);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x9a0) + 0xc);
LAB_ram_02def0a8:
    *(undefined4 *)(param_1 + 0xa18) = uVar3;
    uVar6 = 8;
    goto LAB_ram_02def1d2;
  case 0x41:
    iVar7 = *(int *)(*(int *)(param_1 + 0x9a0) + 0x1c);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x9a0) + 0x24);
    break;
  case 0x42:
    iVar7 = *(int *)(*(int *)(param_1 + 0x9a0) + 0x28);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x9a0) + 0x30);
LAB_ram_02def1a4:
    *(undefined4 *)(param_1 + 0xa18) = uVar3;
    uVar6 = 0xc;
    goto LAB_ram_02def1d2;
  case 0x43:
    iVar7 = *(int *)(*(int *)(param_1 + 0x9a0) + 0x78);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x9a0) + 0x80);
    break;
  case 0x44:
    iVar1 = *(int *)(param_1 + 0x9a0);
    iVar7 = *(int *)(iVar1 + 0x84);
    *(undefined4 *)(param_1 + 0xa18) = *(undefined4 *)(iVar1 + 0x8c);
    uVar6 = *(uint *)(iVar1 + 0x90);
    goto LAB_ram_02def1d2;
  }
  *(undefined4 *)(param_1 + 0xa18) = uVar3;
  uVar6 = 4;
LAB_ram_02def1d2:
  uVar5 = uVar5 - param_3;
  if (uVar5 <= uVar2) {
    uVar2 = uVar5;
  }
  *(uint *)(param_1 + 0xa08) = uVar5;
  *(uint *)(param_1 + 0xa0c) = uVar2;
  if (uVar9 == 0x10) {
    *(uint *)(*(int *)(param_1 + 0x994) + iVar4 + 0xe8) = uVar2;
  }
  else if (uVar9 == 0x20) {
    *(uint *)(*(int *)(param_1 + 0x998) + iVar4 + 0xcc) = uVar2;
  }
  else if (uVar9 == 0x30) {
    *(uint *)(*(int *)(param_1 + 0x99c) + uVar8 * 0x10 + 0xc0) = uVar2;
  }
  else if (uVar9 == 0x40) {
    *(uint *)(*(int *)(param_1 + 0x9a0) + iVar4 + 0xac) = uVar2;
  }
  else {
    *(uint *)(*(int *)(param_1 + 0x990) + iVar4 + 0xec) = uVar2;
  }
  *(uint *)(param_1 + 0xa08) = uVar2 * uVar6;
  *(undefined4 *)(param_1 + 0xa0c) = *(undefined4 *)(param_1 + 0x178);
  *(ulonglong *)(param_1 + 0x178) =
       (ulonglong)uVar6 * (ulonglong)param_3 + (ulonglong)*(uint *)(param_1 + 0xa18);
  if (uVar9 == 0x10) {
    *(uint *)(*(int *)(param_1 + 0x994) + uVar8 * 0x10 + 0xe4) = param_3;
  }
  else if (uVar9 == 0x20) {
    *(uint *)(*(int *)(param_1 + 0x998) + uVar8 * 0x10 + 200) = param_3;
  }
  else if (uVar9 == 0x30) {
    *(uint *)(*(int *)(param_1 + 0x99c) + iVar4 + 0xbc) = param_3;
  }
  else if (uVar9 == 0x40) {
    *(uint *)(*(int *)(param_1 + 0x9a0) + uVar8 * 0x10 + 0xa8) = param_3;
  }
  else {
    *(uint *)(*(int *)(param_1 + 0x990) + uVar8 * 0x10 + 0xe8) = param_3;
  }
  while( true ) {
    if (*(int *)(param_1 + 0xa08) == 0) {
      *(undefined4 *)(param_1 + 0x17c) = 0;
      *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0xa0c);
      return 1;
    }
    iVar4 = FUN_ram_02dec208(param_1);
    if (iVar4 == 1) break;
    uVar9 = *(uint *)(param_1 + 0xa08);
    uVar8 = *(uint *)(param_1 + 0x188);
    if (uVar9 < *(uint *)(param_1 + 0x188)) {
      uVar8 = uVar9;
    }
    if (uVar8 == 0) {
      uVar8 = uVar9;
    }
    *(uint *)(param_1 + 0xa1c) = uVar8;
    FUN_ram_02d10ba6(iVar7,*(int *)(param_1 + 0x18c) + *(int *)(param_1 + 0x148));
    iVar4 = *(int *)(param_1 + 0xa1c);
    uVar8 = *(uint *)(param_1 + 0x178) + iVar4;
    *(uint *)(param_1 + 0x17c) =
         (uint)(uVar8 < *(uint *)(param_1 + 0x178)) + *(int *)(param_1 + 0x17c);
    *(uint *)(param_1 + 0x178) = uVar8;
    *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) - iVar4;
    iVar7 = iVar7 + iVar4;
  }
  return 2;
}
