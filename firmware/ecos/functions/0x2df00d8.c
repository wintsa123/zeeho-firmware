// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、Fill_By_Query、FUN_ram_02deeee0，使用字符串 "Fill_By_Query(Q:%d,S:%d,V:%d) "，并访问全局量 LAB_ram_02df01e4，按多分支选择处理路径。
// 名称：FUN_ram_02df00d8
// 地址：0x2df00d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df00d8(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  *(uint *)(param_1 + 0xa08) = param_2 & 7;
  iVar1 = (**(code **)(param_1 + 0xcc))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
  if (iVar1 != 0) {
    return 2;
  }
  uVar10 = param_2 & 0xf;
  uVar13 = param_2 & 0xf0;
  iVar1 = uVar10 * 0x10;
  if (uVar13 == 0x10) {
    iVar2 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9e0) * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar2;
    uVar3 = *(uint *)(iVar2 + iVar1 + 0xec);
    uVar5 = *(uint *)(iVar2 + uVar10 * 0x10 + 0xe4);
    iVar2 = *(int *)(iVar2 + iVar1 + 0xe8);
  }
  else {
    if (uVar13 == 0x20) {
      iVar2 = *(int *)(param_1 + 0x2b0) + *(int *)(param_1 + 0x9e4) * 0x608;
      *(int *)(param_1 + 0x998) = iVar2;
      uVar3 = *(uint *)(iVar2 + iVar1 + 0xd0);
      uVar5 = *(uint *)(iVar2 + uVar10 * 0x10 + 200);
      iVar2 = iVar2 + iVar1 + 200;
    }
    else {
      if (uVar13 == 0x30) {
        iVar2 = *(int *)(param_1 + 0x2b4) + *(int *)(param_1 + 0x9e8) * 0x5c0;
        *(int *)(param_1 + 0x99c) = iVar2;
        iVar2 = iVar2 + iVar1;
        uVar3 = *(uint *)(iVar2 + 0xc4);
        uVar5 = *(uint *)(iVar2 + 0xbc);
        iVar2 = *(int *)(iVar2 + 0xc0);
        goto LAB_ram_02df01e4;
      }
      if (uVar13 == 0x40) {
        iVar2 = *(int *)(param_1 + 0x2b8) + *(int *)(param_1 + 0x9ec) * 0x5a8;
        *(int *)(param_1 + 0x9a0) = iVar2;
        uVar3 = *(uint *)(iVar2 + iVar1 + 0xb0);
        uVar5 = *(uint *)(iVar2 + uVar10 * 0x10 + 0xa8);
        iVar2 = iVar2 + iVar1 + 0xa8;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9dc) * 0x5e8;
        *(int *)(param_1 + 0x990) = iVar2;
        uVar3 = *(uint *)(iVar2 + iVar1 + 0xf0);
        uVar5 = *(uint *)(iVar2 + uVar10 * 0x10 + 0xe8);
        iVar2 = iVar2 + iVar1 + 0xe8;
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
  }
LAB_ram_02df01e4:
  if (4 < *(uint *)(param_1 + 0xa08)) {
    return 0xb;
  }
  if (uVar3 <= param_3) {
    return 0xb;
  }
  *(uint *)(param_1 + 0xa0c) = param_3 - uVar5;
  if (*(char *)(param_1 + 0xaf0) == '\0') {
    if ((uVar5 + iVar2) - 1 < param_3) goto LAB_ram_02df021a;
LAB_ram_02df0206:
    if (param_3 < uVar5) goto LAB_ram_02df021a;
  }
  else {
    if (param_3 < (uVar5 + iVar2) - 1) goto LAB_ram_02df0206;
LAB_ram_02df021a:
    if (uVar13 == 0x10) {
      FUN_ram_02e6869e("Fill_By_Query(Q:%d,S:%d,V:%d)\n",param_3);
    }
    iVar2 = FUN_ram_02deeee0(param_1,param_2,param_3);
    if (iVar2 == 2) {
      return 2;
    }
    if (uVar13 == 0x10) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x994) + uVar10 * 0x10 + 0xe4);
    }
    else if (uVar13 == 0x20) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x998) + uVar10 * 0x10 + 200);
    }
    else if (uVar13 == 0x30) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x99c) + iVar1 + 0xbc);
    }
    else if (uVar13 == 0x40) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x9a0) + uVar10 * 0x10 + 0xa8);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x990) + uVar10 * 0x10 + 0xe8);
    }
    *(uint *)(param_1 + 0xa0c) = param_3 - iVar1;
  }
  switch(param_2) {
  case 0:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02df03e2;
  case 1:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02df03f0;
  case 2:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02df03fa;
  case 3:
    iVar1 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02df0404;
  case 4:
    iVar2 = *(int *)(param_1 + 0x990);
    goto LAB_ram_02df040e;
  default:
    return 0xb;
  case 8:
  case 0x10:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02df03e2:
    iVar1 = *(int *)(iVar1 + 0x3c);
    goto LAB_ram_02df03e6;
  case 9:
  case 0x11:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02df03f0:
    iVar1 = *(int *)(iVar1 + 0x54);
    break;
  case 10:
  case 0x12:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02df03fa:
    iVar1 = *(int *)(iVar1 + 0x60);
    goto LAB_ram_02df04a0;
  case 0xb:
  case 0x13:
    iVar1 = *(int *)(param_1 + 0x994);
LAB_ram_02df0404:
    iVar1 = *(int *)(iVar1 + 0xb0);
    break;
  case 0xc:
  case 0x14:
    iVar2 = *(int *)(param_1 + 0x994);
LAB_ram_02df040e:
    iVar1 = *(int *)(iVar2 + 0xbc);
    uVar10 = *(uint *)(iVar2 + 200);
    goto LAB_ram_02df04c0;
  case 0x20:
    iVar1 = *(int *)(*(int *)(param_1 + 0x998) + 0x1c);
    goto LAB_ram_02df03e6;
  case 0x21:
    iVar1 = *(int *)(*(int *)(param_1 + 0x998) + 0x34);
    break;
  case 0x22:
    iVar1 = *(int *)(*(int *)(param_1 + 0x998) + 0x40);
    goto LAB_ram_02df04a0;
  case 0x23:
    iVar1 = *(int *)(*(int *)(param_1 + 0x998) + 0x90);
    break;
  case 0x24:
    iVar1 = *(int *)(*(int *)(param_1 + 0x998) + 0x9c);
    uVar10 = *(uint *)(*(int *)(param_1 + 0x998) + 0xa8);
    goto LAB_ram_02df04c0;
  case 0x30:
    iVar1 = *(int *)(*(int *)(param_1 + 0x99c) + 0x14);
    goto LAB_ram_02df03e6;
  case 0x31:
    iVar1 = *(int *)(*(int *)(param_1 + 0x99c) + 0x2c);
    break;
  case 0x32:
    iVar1 = *(int *)(*(int *)(param_1 + 0x99c) + 0x38);
    goto LAB_ram_02df04a0;
  case 0x33:
    iVar1 = *(int *)(*(int *)(param_1 + 0x99c) + 0x88);
    break;
  case 0x34:
    iVar1 = *(int *)(*(int *)(param_1 + 0x99c) + 0x94);
    uVar10 = *(uint *)(*(int *)(param_1 + 0x99c) + 0xa0);
    goto LAB_ram_02df04c0;
  case 0x40:
    iVar1 = *(int *)(*(int *)(param_1 + 0x9a0) + 4);
LAB_ram_02df03e6:
    uVar10 = 4;
    uVar13 = 8;
    goto LAB_ram_02df04c2;
  case 0x41:
    iVar1 = *(int *)(*(int *)(param_1 + 0x9a0) + 0x1c);
    break;
  case 0x42:
    iVar1 = *(int *)(*(int *)(param_1 + 0x9a0) + 0x28);
LAB_ram_02df04a0:
    uVar10 = 4;
    uVar13 = 0xc;
    goto LAB_ram_02df04c2;
  case 0x43:
    iVar1 = *(int *)(*(int *)(param_1 + 0x9a0) + 0x78);
    break;
  case 0x44:
    iVar1 = *(int *)(*(int *)(param_1 + 0x9a0) + 0x84);
    uVar10 = *(uint *)(*(int *)(param_1 + 0x9a0) + 0x90);
LAB_ram_02df04c0:
    uVar13 = uVar10;
    goto LAB_ram_02df04c2;
  }
  uVar10 = 4;
  uVar13 = 4;
LAB_ram_02df04c2:
  *(uint *)(param_1 + 0xa0c) = (uVar13 >> 2) * *(int *)(param_1 + 0xa0c);
  *(uint *)(param_1 + 0xa10) = uVar13 / uVar10;
  for (uVar3 = 0; uVar3 != uVar13 / uVar10; uVar3 = uVar3 + 1) {
    if (uVar10 == 8) {
      iVar2 = *(int *)(param_1 + 0xa0c) + 1;
      *(int *)(param_1 + 0xa0c) = iVar2;
      uVar5 = *(uint *)(iVar1 + iVar2 * 4 + -4);
      uVar11 = *(uint *)(iVar1 + iVar2 * 4);
    }
    else {
      uVar11 = *(uint *)(iVar1 + *(int *)(param_1 + 0xa0c) * 4);
      uVar5 = 0;
      *(uint *)(param_1 + 0xa18) = uVar11;
    }
    uVar7 = ((uVar5 >> 0x10 & 0xff) + (uVar5 >> 8 & 0xff) * 0x100) * 0x10000;
    uVar5 = (uVar11 & 0xff) + uVar7;
    uVar6 = uVar5 * 0x100;
    uVar14 = uVar6 + (uVar11 >> 8 & 0xff);
    uVar15 = uVar14 * 0x100;
    uVar8 = (uVar11 >> 0x10 & 0xff) + uVar15;
    uVar9 = uVar8 * 0x100;
    uVar12 = uVar9 + uVar11 * 0x1000000;
    *(uint *)(param_1 + 0xa24) =
         (uint)(uVar12 < uVar9) +
         ((uint)CONCAT21(CONCAT11(uVar5 < uVar7,uVar14 < uVar6),uVar8 < uVar15) << 8 |
         (uVar11 >> 0x10) << 0x18);
    *(uint *)(param_1 + 0xa20) = uVar12;
    *param_4 = 0;
    param_4[1] = 0;
    uVar4 = *(undefined4 *)(param_1 + 0xa24);
    *param_4 = *(undefined4 *)(param_1 + 0xa20);
    param_4[1] = uVar4;
    param_4 = param_4 + 2;
    *(int *)(param_1 + 0xa0c) = *(int *)(param_1 + 0xa0c) + 1;
  }
  return 1;
}
