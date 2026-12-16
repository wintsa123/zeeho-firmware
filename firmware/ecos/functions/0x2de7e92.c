// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8147e、FUN_ram_02d8a222、FUN_ram_02d8ad8c、FUN_ram_02d898f8、FUN_ram_02d89864，操作全局量 LAB_ram_02de7f24，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de7e92
// 地址：0x2de7e92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de7e92(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int extraout_a1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_gp;

  *(int *)(unaff_gp + -0x1deec) = param_2;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    return 0xffffffff;
  }
  piVar1 = (int *)FUN_ram_02d8147e(param_1 + 0xd8);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x374) = param_2;
  iVar8 = *(int *)(param_1 + 0xc);
  uVar7 = *(uint *)(param_1 + 8);
  if (*(char *)(param_1 + 0xc9) == '\0') {
    uVar7 = 0x400000;
    iVar8 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x2a0) == '\0') {
      if ((iVar8 == 0) && (uVar7 < 0x2800001)) {
        if (0xa00000 < uVar7) {
          uVar7 = 0xa00000;
        }
      }
      else {
        uVar7 = 0x500000;
        iVar8 = 0;
      }
      if (*(char *)(param_1 + 0xca) != '\x01') goto LAB_ram_02de7f24;
      uVar7 = 0x200000;
    }
    else {
      if ((iVar8 == 0) && (uVar7 < 0x40000)) goto LAB_ram_02de7f24;
      uVar7 = 0x40000;
    }
    iVar8 = 0;
  }
LAB_ram_02de7f24:
  piVar1[1] = 0;
  piVar1[3] = param_1 + 0xd8;
  *piVar1 = param_4;
  piVar1[2] = param_5;
  *(undefined4 *)(param_1 + 0x23c) = 1;
  if (param_6 == 0) {
    FUN_ram_02d8a222(piVar1,FUN_ram_02d8a2e6);
  }
  else {
    FUN_ram_02d8a222(piVar1,FUN_ram_02d889d2);
    FUN_ram_02d8ad8c(piVar1);
  }
  FUN_ram_02d898f8(piVar1,0xe0);
  FUN_ram_02d89864(piVar1,0);
  FUN_ram_02d8dab0(piVar1[7],0);
  iVar2 = FUN_ram_02d7f640(piVar1[7]);
  piVar1[4] = iVar2;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  (**(code **)(iVar2 + 0xc))(*(undefined4 *)(iVar2 + 0x10),*(code **)(iVar2 + 0xc));
  iVar2 = 0;
  uVar6 = 0;
  do {
    if ((((iVar8 != iVar2) || (uVar7 <= uVar6)) || (7 < *(uint *)(param_1 + 0x238))) ||
       ((iVar2 = (**(code **)(param_1 + 0xcc))
                           (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc)), iVar2 != 0
        || (iVar3 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                              (param_3,param_4,param_5,
                               (code *)**(undefined4 **)(unaff_gp + -0x1deec)), iVar3 < 1)))) {
      pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
      (*pcVar4)(param_3,pcVar4,0,0,0);
      if (extraout_a1 < 0) {
        return 0xfffffffa;
      }
      FUN_ram_02d8d9e0(piVar1[7]);
      FUN_ram_02d8a29c(piVar1);
      FUN_ram_02d81458(piVar1);
      return 0;
    }
    uVar5 = uVar6 + iVar3;
    iVar2 = (iVar3 >> 0x1f) + iVar8 + (uint)(uVar5 < uVar6);
    piVar1[1] = 0;
    piVar1[2] = iVar3;
    do {
      iVar3 = (**(code **)(param_1 + 0xcc))
                        (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
      uVar6 = uVar5;
      if ((iVar3 != 0) || (8 < *(uint *)(param_1 + 0x238))) break;
      iVar3 = (**(code **)(param_1 + 0xe0))(piVar1,*(code **)(param_1 + 0xe0));
    } while (iVar3 == 1);
  } while( true );
}
