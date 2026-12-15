// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02d7c984、FUN_ram_02d1adb8、FUN_ram_02d7c9e0、FUN_ram_02d824b4，使用字符串 "[AVD] DataSrcMutex delete fail! "，并访问全局量 DAT_ram_02e9b290，根据条件分支处理。
// 名称：FUN_ram_02d82534
// 地址：0x2d82534
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d82534(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int unaff_gp;
  undefined4 local_3c [3];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x1a40),5000);
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_ram_02d1adfc(*(int *)(param_1 + 0x18),5000);
  }
  *(undefined4 *)(param_1 + 4) = 4;
  FUN_ram_02d7c984(param_1);
  piVar8 = (int *)(param_1 + 0xc4);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1a40));
  FUN_ram_02d7c9e0(param_1,0xffffffff,&DAT_ram_02e9b290,2,0);
  piVar5 = piVar8;
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 200); iVar1 = iVar1 + 1) {
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    *(uint *)(iVar3 + 0x24) = *(uint *)(iVar3 + 0x24) | 0x1000000;
  }
  puVar7 = (undefined4 *)(param_1 + 0xdc);
  puVar9 = puVar7;
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar1 = iVar1 + 1) {
    uVar4 = *puVar9;
    puVar9 = puVar9 + 1;
    FUN_ram_02d824b4(param_1,uVar4);
  }
  FUN_ram_02d7fbf8(param_1);
  *(undefined1 *)(unaff_gp + -0x1e321) = 0;
  FUN_ram_02da39b6(&LAB_ram_02d7d6f4);
  FUN_ram_02da39b6(FUN_ram_02d8574e);
  iVar1 = 0;
  do {
    iVar3 = *(int *)(unaff_gp + -0x1a24 + iVar1 * 4);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0x20)) {
      *(undefined4 *)(unaff_gp + -0x1a24 + iVar1 * 4) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  if ((*(int *)(unaff_gp + -0x1a28) != 0) && (*(int *)(*(int *)(unaff_gp + -0x1a28) + 4) != 0x20)) {
    *(undefined4 *)(unaff_gp + -0x1a28) = 0;
  }
  *(undefined4 *)(unaff_gp + -0x1a3c) = 0;
  if (*(int *)(unaff_gp + -0x1a38) == param_1) {
    *(undefined4 *)(unaff_gp + -0x1a38) = 0;
  }
  uVar6 = 0;
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar1 = iVar1 + 1) {
    uVar4 = *puVar7;
    uVar2 = FUN_ram_02d7f4ee(uVar4);
    uVar6 = uVar6 | uVar2;
    FUN_ram_02d7cdd0(param_1,uVar4);
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)(param_1 + 0xe8) = 0;
  for (iVar1 = 0; iVar1 < (int)(uint)*(byte *)(param_1 + 200); iVar1 = iVar1 + 1) {
    FUN_ram_02d823ac(*piVar8);
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  *(undefined1 *)(param_1 + 200) = 0;
  if (((uVar6 & 10) != 0) && (*(int *)(param_1 + 0xe70) != 0)) {
    FUN_ram_02d73fc0();
    *(undefined4 *)(param_1 + 0xe70) = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) goto LAB_ram_02d826e2;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_3c[0] = 7;
    iVar1 = 10;
    do {
      iVar3 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),local_3c,0xc);
      if (iVar3 == 0) {
        iVar1 = 0xfa;
        goto LAB_ram_02d826cc;
      }
      iVar1 = iVar1 + -1;
      FUN_ram_02d1aff2(100);
    } while (iVar1 != 0);
  }
  goto LAB_ram_02d826d4;
  while( true ) {
    iVar1 = iVar1 + -1;
    FUN_ram_02d1aff2(0x14);
    if (iVar1 == 0) break;
LAB_ram_02d826cc:
    if (*(int *)(param_1 + 4) == 5) goto LAB_ram_02d826e2;
  }
LAB_ram_02d826d4:
  if ((*(int *)(param_1 + 4) != 5) && (*(int *)(param_1 + 0x14) != 0)) {
    FUN_ram_02d1afbe();
  }
LAB_ram_02d826e2:
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_ram_02d1a8e6();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar1 = FUN_ram_02d1a5dc();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[AVD] DataSrcMutex delete fail!\n");
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  FUN_ram_02e6869e("dont use HW_SCS_Mutex.\n");
  if (*(int *)(unaff_gp + -0x1a38) == param_1) {
    *(undefined4 *)(unaff_gp + -0x1a38) = 0;
  }
  FUN_ram_02d1b5be(param_1);
  return 0;
}
