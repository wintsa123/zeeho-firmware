// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02d8b4b2、FUN_ram_02d114ec，操作全局量 PTR_FUN_ram_02ddf9ec_ram_02ea66a4、DAT_ram_02ea5a54，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddfcd2
// 地址：0x2ddfcd2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02ddfcd2(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;

  iVar10 = *(int *)(param_1 + 0x888);
  iVar8 = *(int *)(param_1 + 0x88c);
  *param_5 = 0x8000;
  *param_4 = 9;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02ddf9ec_ram_02ea66a4;
  iVar1 = 0;
  if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) != 0) {
    iVar1 = FUN_ram_02d8b4be(*(undefined4 *)(param_1 + 0x3a0));
  }
  uVar2 = 0;
  if ((*(uint *)(param_1 + 0x4c) >> 5 & 1) != 0) {
    uVar2 = FUN_ram_02d8b4b2(param_1 + 0x500);
  }
  if ((*(int *)(param_1 + 0x3a0) == 0) || (iVar1 == 1)) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffef;
  }
  else if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) != 0) {
    if (iVar1 == 10) {
      *(undefined1 *)(*(int *)(param_1 + 0x3a0) + 0x12) = 1;
      piVar6 = (int *)(param_1 + 0x3a0);
      *(undefined1 *)(*piVar6 + 0x13) = 0;
      *(undefined1 *)(*piVar6 + 0x14) = 0x41;
      *(undefined1 *)(*piVar6 + 0x15) = 0x44;
      *(undefined1 *)(*piVar6 + 0x16) = 0x54;
      *(undefined1 *)(*piVar6 + 0x17) = 0x53;
      iVar3 = 0;
      do {
        uVar5 = (undefined1)iVar3;
        if (*(int *)(*piVar6 + 4) == (&DAT_ram_02ea5a54)[iVar3]) goto LAB_ram_02ddfdb6;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0xd);
      uVar5 = 0xd;
LAB_ram_02ddfdb6:
      *(undefined1 *)(*piVar6 + 0x18) = uVar5;
    }
    uVar9 = 0;
    goto LAB_ram_02ddfdbc;
  }
  if ((*(uint *)(param_1 + 0x4c) & 0x10) != 0) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffef;
  }
  uVar9 = 0x11;
  iVar1 = 1;
LAB_ram_02ddfdbc:
  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar9 = 0x16;
    iVar1 = 0;
  }
  else if (iVar1 == 1) {
    iVar3 = param_1 + 0x220;
    for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x5c); uVar4 = uVar4 + 1) {
      iVar1 = FUN_ram_02d8b4be(iVar3);
      if (iVar1 != 1) {
        *(uint *)(param_1 + 0x68) = uVar4;
        *(int *)(param_1 + 0x3a0) = iVar3;
        goto LAB_ram_02ddfe0a;
      }
      iVar3 = iVar3 + 0x30;
    }
    iVar1 = 0;
  }
LAB_ram_02ddfe0a:
  puVar7 = *(undefined4 **)(param_1 + 0x3a0);
  if (puVar7 != (undefined4 *)0x0) {
    uVar11 = puVar7[1];
    uVar12 = puVar7[2];
    uVar13 = puVar7[3];
    uVar14 = puVar7[4];
    uVar15 = puVar7[5];
    uVar16 = puVar7[6];
    uVar17 = puVar7[7];
    uVar18 = puVar7[8];
    uVar19 = puVar7[9];
    *(undefined4 *)(param_2 + 0x30) = *puVar7;
    *(undefined4 *)(param_2 + 0x34) = uVar11;
    *(undefined4 *)(param_2 + 0x38) = uVar12;
    *(undefined4 *)(param_2 + 0x3c) = uVar13;
    *(undefined4 *)(param_2 + 0x40) = uVar14;
    *(undefined4 *)(param_2 + 0x44) = uVar15;
    *(undefined4 *)(param_2 + 0x48) = uVar16;
    *(undefined4 *)(param_2 + 0x4c) = uVar17;
    *(undefined4 *)(param_2 + 0x50) = uVar18;
    *(undefined4 *)(param_2 + 0x54) = uVar19;
    uVar11 = puVar7[0xb];
    *(undefined4 *)(param_2 + 0x58) = puVar7[10];
    *(undefined4 *)(param_2 + 0x5c) = uVar11;
  }
  uVar11 = *(undefined4 *)(param_1 + *(int *)(param_1 + 0x68) * 0x18 + 0x160);
  *(int *)(param_2 + 0x28) = iVar1;
  *(undefined4 *)(param_2 + 0x2c) = uVar11;
  if (uVar2 < 2) {
    if (iVar1 == 0) {
      return 0xffffffd5;
    }
  }
  else if (uVar2 == 7) {
    return 0xffffffd5;
  }
  if ((*(int *)(param_1 + 0x60) == 0) && (iVar1 != 0)) {
    *(undefined4 *)(param_1 + 0xa98) = 1;
    uVar9 = 0x13;
    uVar2 = 0;
  }
  else if (((*(uint *)(param_1 + 0x4c) >> 5 & 1) == 0) || (uVar2 < 2)) {
    return 0xffffffd5;
  }
  if (*(int *)(param_1 + 0xa98) == 0) {
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x504);
  uVar12 = *(undefined4 *)(param_1 + 0x508);
  uVar13 = *(undefined4 *)(param_1 + 0x50c);
  uVar14 = *(undefined4 *)(param_1 + 0x510);
  uVar15 = *(undefined4 *)(param_1 + 0x514);
  uVar16 = *(undefined4 *)(param_1 + 0x518);
  uVar17 = *(undefined4 *)(param_1 + 0x51c);
  uVar18 = *(undefined4 *)(param_1 + 0x520);
  uVar19 = *(undefined4 *)(param_1 + 0x524);
  *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x500);
  *(undefined4 *)(param_3 + 0x34) = uVar11;
  *(undefined4 *)(param_3 + 0x38) = uVar12;
  *(undefined4 *)(param_3 + 0x3c) = uVar13;
  *(undefined4 *)(param_3 + 0x40) = uVar14;
  *(undefined4 *)(param_3 + 0x44) = uVar15;
  *(undefined4 *)(param_3 + 0x48) = uVar16;
  *(undefined4 *)(param_3 + 0x4c) = uVar17;
  *(undefined4 *)(param_3 + 0x50) = uVar18;
  *(undefined4 *)(param_3 + 0x54) = uVar19;
  uVar11 = *(undefined4 *)(param_1 + 0x52c);
  uVar12 = *(undefined4 *)(param_1 + 0x530);
  uVar13 = *(undefined4 *)(param_1 + 0x534);
  uVar14 = *(undefined4 *)(param_1 + 0x538);
  uVar15 = *(undefined4 *)(param_1 + 0x53c);
  uVar16 = *(undefined4 *)(param_1 + 0x540);
  uVar17 = *(undefined4 *)(param_1 + 0x544);
  uVar18 = *(undefined4 *)(param_1 + 0x548);
  uVar19 = *(undefined4 *)(param_1 + 0x54c);
  *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_1 + 0x528);
  *(undefined4 *)(param_3 + 0x5c) = uVar11;
  *(undefined4 *)(param_3 + 0x60) = uVar12;
  *(undefined4 *)(param_3 + 100) = uVar13;
  *(undefined4 *)(param_3 + 0x68) = uVar14;
  *(undefined4 *)(param_3 + 0x6c) = uVar15;
  *(undefined4 *)(param_3 + 0x70) = uVar16;
  *(undefined4 *)(param_3 + 0x74) = uVar17;
  *(undefined4 *)(param_3 + 0x78) = uVar18;
  *(undefined4 *)(param_3 + 0x7c) = uVar19;
  uVar11 = *(undefined4 *)(param_1 + 0x554);
  uVar12 = *(undefined4 *)(param_1 + 0x558);
  uVar13 = *(undefined4 *)(param_1 + 0x55c);
  uVar14 = *(undefined4 *)(param_1 + 0x560);
  *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_1 + 0x550);
  *(undefined4 *)(param_3 + 0x84) = uVar11;
  *(undefined4 *)(param_3 + 0x88) = uVar12;
  *(undefined4 *)(param_3 + 0x8c) = uVar13;
  *(undefined4 *)(param_3 + 0x90) = uVar14;
  uVar11 = *(undefined4 *)(param_1 + *(int *)(param_1 + 0x6c) * 0x18 + 0x3a8);
  *(uint *)(param_3 + 0x28) = uVar2;
  *(undefined4 *)(param_3 + 0x2c) = uVar11;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *(uint *)(param_3 + 0xa4) = *(uint *)(param_3 + 0xa4) | 1;
  if (uVar2 != 0) {
    if (iVar10 == 0 && iVar8 == 0) {
      *(undefined4 *)(param_3 + 0x94) = 1;
    }
    else {
      *(undefined4 *)(param_3 + 0x94) = 0;
      *(undefined4 *)(param_3 + 0x98) = 1000000;
      uVar11 = FUN_ram_02d114ec(iVar10,iVar8,10,0);
      *(undefined4 *)(param_3 + 0x9c) = uVar11;
    }
  }
  return uVar9;
}
