// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d97ac0、FUN_ram_02d9c3c2、FUN_ram_02d8de60、FUN_ram_02d7f656、FUN_ram_02d10ba6，使用字符串 "[AVD] Err: Wait Decoder Change timeout "，并访问全局量 LAB_ram_02d7f890，根据条件分支处理。
// 名称：FUN_ram_02d7f69c
// 地址：0x2d7f69c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7f69c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int unaff_gp;

  iVar4 = *(int *)(param_2 + 0x1d8);
  iVar6 = *(int *)(param_1 + 0x10c);
  uVar5 = *(uint *)(param_2 + 0xa4);
  iVar3 = *(int *)(param_2 + 0x1d0);
  *(int *)(param_2 + 0xa4) = iVar4;
  if (iVar4 == 5) {
    *(undefined4 *)(param_2 + 0xdc) = 0x780;
    *(undefined4 *)(param_2 + 0xe0) = 0x438;
    iVar4 = FUN_ram_02d97ac0(param_2,0);
    FUN_ram_02d9c3c2(5);
    if (iVar4 != 0) {
      *(undefined4 *)(unaff_gp + -0x1e1e0) = 0;
      return -4;
    }
  }
  else if (iVar4 == 3) {
    iVar4 = FUN_ram_02d8de60(param_2,1,1);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_ram_02d9c3c2(3);
  }
  else {
    *(undefined4 *)(param_2 + 0xa4) = 0;
  }
  iVar7 = *(int *)(param_2 + 0x1d0);
  (**(code **)(iVar7 + 0xc))(*(undefined4 *)(iVar7 + 0x10),*(code **)(iVar7 + 0xc));
  iVar4 = *(int *)(param_2 + 0x1d0);
  uVar1 = FUN_ram_02d7f656(param_2);
  *(undefined4 *)(iVar4 + 0x1c) = uVar1;
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined2 *)(iVar4 + 0x3c) = *(undefined2 *)(iVar3 + 0x3c);
  *(undefined2 *)(iVar4 + 0x3e) = *(undefined2 *)(iVar3 + 0x3e);
  *(undefined2 *)(iVar4 + 0x40) = *(undefined2 *)(iVar3 + 0x40);
  *(undefined2 *)(iVar4 + 0x42) = *(undefined2 *)(iVar3 + 0x42);
  *(undefined2 *)(iVar4 + 0x44) = *(undefined2 *)(iVar3 + 0x44);
  *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar3 + 0x54);
  FUN_ram_02d10ba6(iVar4 + 0x5c,iVar3 + 0x5c,0x2a00);
  FUN_ram_02d10ba6(iVar4 + 0x2a60,iVar3 + 0x2a60,0x2a800);
  uVar1 = *(undefined4 *)(iVar3 + 0x2d280);
  uVar8 = *(undefined4 *)(iVar3 + 0x2d284);
  uVar9 = *(undefined4 *)(iVar3 + 0x2d288);
  uVar10 = *(undefined4 *)(iVar3 + 0x2d28c);
  uVar11 = *(undefined4 *)(iVar3 + 0x2d290);
  uVar12 = *(undefined4 *)(iVar3 + 0x2d294);
  uVar13 = *(undefined4 *)(iVar3 + 0x2d298);
  uVar14 = *(undefined4 *)(iVar3 + 0x2d29c);
  uVar15 = *(undefined4 *)(iVar3 + 0x2d2a0);
  *(undefined4 *)(iVar4 + 0x2d27c) = *(undefined4 *)(iVar3 + 0x2d27c);
  *(undefined4 *)(iVar4 + 0x2d280) = uVar1;
  *(undefined4 *)(iVar4 + 0x2d284) = uVar8;
  *(undefined4 *)(iVar4 + 0x2d288) = uVar9;
  *(undefined4 *)(iVar4 + 0x2d28c) = uVar10;
  *(undefined4 *)(iVar4 + 0x2d290) = uVar11;
  *(undefined4 *)(iVar4 + 0x2d294) = uVar12;
  *(undefined4 *)(iVar4 + 0x2d298) = uVar13;
  *(undefined4 *)(iVar4 + 0x2d29c) = uVar14;
  *(undefined4 *)(iVar4 + 0x2d2a0) = uVar15;
  uVar1 = *(undefined4 *)(iVar3 + 0x2d2a8);
  uVar8 = *(undefined4 *)(iVar3 + 0x2d2ac);
  uVar9 = *(undefined4 *)(iVar3 + 0x2d2b0);
  uVar10 = *(undefined4 *)(iVar3 + 0x2d2b4);
  uVar11 = *(undefined4 *)(iVar3 + 0x2d2b8);
  uVar12 = *(undefined4 *)(iVar3 + 0x2d2bc);
  uVar13 = *(undefined4 *)(iVar3 + 0x2d2c0);
  *(undefined4 *)(iVar4 + 0x2d2a4) = *(undefined4 *)(iVar3 + 0x2d2a4);
  *(undefined4 *)(iVar4 + 0x2d2a8) = uVar1;
  *(undefined4 *)(iVar4 + 0x2d2ac) = uVar8;
  *(undefined4 *)(iVar4 + 0x2d2b0) = uVar9;
  *(undefined4 *)(iVar4 + 0x2d2b4) = uVar10;
  *(undefined4 *)(iVar4 + 0x2d2b8) = uVar11;
  *(undefined4 *)(iVar4 + 0x2d2bc) = uVar12;
  *(undefined4 *)(iVar4 + 0x2d2c0) = uVar13;
  *(undefined2 *)(iVar4 + 0x2d268) = *(undefined2 *)(iVar3 + 0x2d268);
  *(undefined2 *)(iVar4 + 0x2d26a) = *(undefined2 *)(iVar3 + 0x2d26a);
  *(undefined1 *)(iVar4 + 0x2d2c4) = *(undefined1 *)(iVar3 + 0x2d2c4);
  *(undefined1 *)(iVar4 + 0x2d2c5) = *(undefined1 *)(iVar3 + 0x2d2c5);
  *(undefined4 *)(iVar4 + 0x2d2c8) = *(undefined4 *)(iVar3 + 0x2d2c8);
  *(undefined2 *)(iVar4 + 0x2d2cc) = *(undefined2 *)(iVar3 + 0x2d2cc);
  *(undefined1 *)(iVar4 + 0x2d2ce) = *(undefined1 *)(iVar3 + 0x2d2ce);
  *(undefined1 *)(iVar4 + 0x2d2d8) = *(undefined1 *)(iVar3 + 0x2d2d8);
  *(undefined4 *)(iVar4 + 0x2d2dc) = *(undefined4 *)(iVar3 + 0x2d2dc);
  *(undefined4 *)(iVar4 + 0x2d2e0) = *(undefined4 *)(iVar3 + 0x2d2e0);
  iVar2 = *(int *)(iVar3 + 0x4c);
  iVar4 = *(int *)(iVar3 + 0x50);
  *(int *)(param_1 + 0x10) = iVar7;
  *(uint *)(unaff_gp + -0x1e1e0) = (uint)(iVar2 != iVar4);
  *(undefined4 *)(unaff_gp + -0x1e1dc) = 1;
  *(undefined4 *)(iVar6 + 0x34) = 0xdf4;
  *(undefined4 *)(iVar6 + 0xb4) = *(undefined4 *)(iVar6 + 0xb8);
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(iVar6 + 0x24) = 0;
  *(undefined4 *)(iVar6 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar4 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar6 + 0x14));
  iVar4 = 0;
  do {
    iVar2 = 0;
LAB_ram_02d7f890:
    if ((*(int *)(unaff_gp + -0x1e1e0) != 1) || (*(int *)(iVar3 + 0x4c) == *(int *)(iVar3 + 0x50)))
    goto LAB_ram_02d7f8ce;
    FUN_ram_02d1aff2(100);
    if (iVar4 == *(int *)(iVar3 + 0x50)) break;
    iVar4 = *(int *)(iVar3 + 0x50);
  } while( true );
  iVar2 = iVar2 + 100;
  if (iVar2 < 2000) goto LAB_ram_02d7f890;
  FUN_ram_02e6869e("[AVD] Err: Wait Decoder Change timeout\n");
LAB_ram_02d7f8ce:
  *(undefined4 *)(param_2 + 0x1d4) = *(undefined4 *)(param_2 + 0x1d0);
  FUN_ram_02d7d712(*(undefined4 *)(iVar6 + 0x18),param_2);
  if (1 < uVar5) {
    if (uVar5 < 4) {
      iVar3 = FUN_ram_02d8dd90(param_2);
      goto LAB_ram_02d7f8fe;
    }
    if (uVar5 == 5) {
      iVar3 = FUN_ram_02d979e4(param_2);
      goto LAB_ram_02d7f8fe;
    }
  }
  iVar3 = 0;
LAB_ram_02d7f8fe:
  *(undefined4 *)(param_2 + 0x1d8) = 0;
  return iVar3;
}
