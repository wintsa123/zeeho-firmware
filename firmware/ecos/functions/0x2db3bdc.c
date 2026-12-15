// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d1a7ec，使用字符串 "PE_Queue"，并访问全局量 DAT_ram_02e9f2ec，按多分支选择处理路径。
// 名称：FUN_ram_02db3bdc
// 地址：0x2db3bdc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3bdc(int param_1,undefined4 *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int unaff_gp;

  uVar7 = param_1 - 1;
  *param_2 = 0;
  if (7 < uVar7) {
    return 0xfffffffe;
  }
  if (*(int *)(unaff_gp + -0xb30) == 0) {
    return 0xffffffec;
  }
  if (*(int *)(unaff_gp + -0xb48) == 0) {
    return 0xfffffff5;
  }
  FUN_ram_02d1adfc(*(int *)(unaff_gp + -0xb48),0xffffffff);
  if (*(int *)(unaff_gp + -0xb18) == 2) {
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
    return 0xfffffffd;
  }
  sVar1 = *(short *)(&DAT_ram_02e9f2ec + uVar7 * 2);
  piVar2 = (int *)FUN_ram_02d1b476((int)sVar1);
  if (piVar2 == (int *)0x0) {
    uVar5 = 0xfffffff4;
    goto LAB_ram_02db3fd8;
  }
  FUN_ram_02d10b6c(piVar2,0,(int)sVar1);
  piVar2[1] = 1;
  *piVar2 = param_1;
  piVar2[0x11] = -1;
  piVar2[10] = 0;
  piVar2[9] = 0;
  piVar2[0xe] = 0;
  piVar2[0xd] = 0;
  piVar2[0xc] = 0;
  piVar2[0xb] = 0;
  piVar2[0x7c] = 0;
  piVar2[0xf] = 0;
  *(undefined1 *)(piVar2 + 0x84) = 0;
  if (param_1 == 3) {
    iVar3 = 6;
    piVar2[0x2d] = 6;
LAB_ram_02db3c96:
    piVar2[0x2e] = iVar3;
  }
  else {
    iVar3 = 3;
    piVar2[0x2d] = 3;
    if ((uVar7 < 2) || (param_1 == 8)) goto LAB_ram_02db3c96;
    piVar2[0x2e] = 0;
  }
  iVar3 = FUN_ram_02d1a7ec("PE_Queue",8,0x10,1,piVar2 + 6);
  if ((((iVar3 != 0) ||
       (iVar3 = FUN_ram_02d1acd0("PE Instance Semaphor",1,1,piVar2 + 0x22), iVar3 != 0)) ||
      (iVar3 = FUN_ram_02d1acd0("PE Status Semaphor",1,1,piVar2 + 0x23), iVar3 != 0)) ||
     (iVar3 = FUN_ram_02d1acd0("PE Init Semaphor",1,0,piVar2 + 0x24), iVar3 != 0))
  goto LAB_ram_02db3fe6;
  switch(*piVar2) {
  case 1:
  case 8:
    piVar2[0x2b] = 2;
    FUN_ram_02db2454(piVar2,0x3f);
    piVar2[0x28] = (int)FUN_ram_02dbd3fc;
    piVar2[0x1f7] = (int)&LAB_ram_02db2150;
    piVar2[0x1f9] = (int)&LAB_ram_02db2162;
    break;
  case 2:
    piVar2[0x2b] = 2;
    FUN_ram_02db2454(piVar2,0x58);
    piVar2[0x28] = (int)FUN_ram_02dc335c;
    piVar2[0x8d] = (int)&LAB_ram_02db2150;
    piVar2[0x8f] = (int)&LAB_ram_02db2162;
    piVar2[0x91] = (int)&LAB_ram_02db21c6;
    break;
  case 3:
    piVar2[0x2b] = 2;
    FUN_ram_02db2454(piVar2,0x10);
    piVar2[0x28] = (int)FUN_ram_02dc17c0;
    piVar2[0x8b] = (int)&LAB_ram_02db2150;
    piVar2[0x8d] = (int)&LAB_ram_02db2162;
    break;
  case 4:
    piVar2[0x2b] = 2;
    FUN_ram_02db2454(piVar2,0x50);
    piVar2[0x28] = (int)FUN_ram_02dbff14;
    piVar2[0xea] = (int)&LAB_ram_02db210c;
    piVar2[0xec] = (int)&LAB_ram_02db2124;
    piVar2[0xee] = (int)&LAB_ram_02db213c;
    piVar2[0xf0] = (int)&LAB_ram_02db2150;
    piVar2[0xf2] = (int)&LAB_ram_02db2162;
    piVar2[0xf4] = (int)FUN_ram_02db2174;
    piVar6 = (int *)0x0;
    piVar8 = piVar2;
    goto LAB_ram_02db3e80;
  case 5:
    piVar2[0x2b] = 2;
    FUN_ram_02db2454(piVar2,0x50);
    piVar2[0x28] = (int)&LAB_ram_02dc58a4;
    piVar2[0xc0] = (int)&LAB_ram_02db2150;
    piVar2[0xc2] = (int)&LAB_ram_02db2162;
    piVar6 = piVar2;
    piVar8 = (int *)0x0;
    goto LAB_ram_02db3e80;
  default:
    piVar2[0x2b] = 2;
  }
  piVar6 = (int *)0x0;
  piVar8 = (int *)0x0;
LAB_ram_02db3e80:
  if ((*piVar2 == 1) || (*piVar2 == 8)) {
    piVar2[0x7c] = (int)FUN_ram_02db208c;
  }
  if (piVar2[0x28] == 0) {
LAB_ram_02db3e9c:
    uVar5 = 0xfffffffc;
  }
  else {
    iVar3 = FUN_ram_02d1b476(0x30c);
    piVar2[0x26] = iVar3;
    if (iVar3 == 0) goto LAB_ram_02db3e9c;
    iVar3 = FUN_ram_02d1b476(0x30c);
    piVar2[0x27] = iVar3;
    if (iVar3 == 0) goto LAB_ram_02db3e9c;
    *(int *)(unaff_gp + -0x1dfa0) = iVar3;
    FUN_ram_02d10b6c(unaff_gp + 0x1d2e8,0,0x14);
    iVar3 = FUN_ram_02dc5144(piVar2[0x26]);
    if ((iVar3 != 0) || (iVar3 = FUN_ram_02dc5144(piVar2[0x27]), iVar3 != 0)) goto LAB_ram_02db3e9c;
    if (*(int *)(unaff_gp + -0xb14) == 0) {
      iVar3 = 0;
LAB_ram_02db3ef8:
      *(int **)(unaff_gp + -0xb14 + iVar3 * 4) = piVar2;
      *param_2 = piVar2;
      *(int *)(unaff_gp + -0xb18) = *(int *)(unaff_gp + -0xb18) + 1;
      piVar2[9] = (int)&LAB_ram_02db20a8;
      piVar2[0xd] = (int)&LAB_ram_02db20c0;
      piVar2[0xb] = (int)&LAB_ram_02db20d6;
      uVar5 = 0;
      if (piVar2[0x28] == 0) goto LAB_ram_02db3fd8;
      piVar2[0x36] = *(int *)(unaff_gp + -0xb34);
      piVar2[0x37] = *(int *)(unaff_gp + -0xb38);
      piVar4 = (int *)(unaff_gp + 0x1d2d0 + iVar3 * 0xc);
      *piVar4 = piVar2[0x28];
      piVar4[1] = (int)piVar2;
      iVar3 = FUN_ram_02d19f98();
      piVar2[0x29] = iVar3;
      iVar3 = FUN_ram_02d1a0f2();
      if (iVar3 == 0) {
        while (piVar2[0x2c] == 0) {
          FUN_ram_02d1aff2(1);
        }
        if (piVar2[0x2c] != -1) {
          iVar3 = *piVar2;
          if (iVar3 != 1) {
            if (iVar3 == 4) {
              iVar3 = piVar8[0x86];
            }
            else {
              if (iVar3 != 5) goto LAB_ram_02db3fd8;
              iVar3 = piVar6[0x86];
            }
            if (iVar3 != 0) {
              *(undefined1 **)(iVar3 + 0x25ec) = &LAB_ram_02db2192;
            }
          }
          goto LAB_ram_02db3fd8;
        }
        goto LAB_ram_02db3e9c;
      }
LAB_ram_02db3fe6:
      uVar5 = 0xfffffff4;
    }
    else {
      iVar3 = 1;
      if (*(int *)(unaff_gp + -0xb10) == 0) goto LAB_ram_02db3ef8;
      uVar5 = 0xfffffffd;
    }
  }
  FUN_ram_02db205a(piVar2);
  FUN_ram_02db3b32(piVar2);
LAB_ram_02db3fd8:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
  return uVar5;
}
