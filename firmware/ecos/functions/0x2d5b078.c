// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d57472、FUN_ram_02d58ca2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5b226，根据条件分支处理。
// 名称：FUN_ram_02d5b078
// 地址：0x2d5b078
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b078(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_gp;
  char local_19;
  undefined4 local_18;
  int local_14;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x941,"DVD_GCU_PowerOffResume");
    return 0xfffffffd;
  }
  if (param_1 == (char *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x947,"DVD_GCU_PowerOffResume");
    return 0xfffffff8;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10),0xffffffff);
  if (*param_1 == '\0') {
    uVar2 = 1;
    goto LAB_ram_02d5b226;
  }
  iVar1 = FUN_ram_02d57472();
  if (iVar1 != 0) {
    uVar2 = 4;
    goto LAB_ram_02d5b226;
  }
  iVar1 = FUN_ram_02d58ca2(&local_19);
  if (iVar1 == 0) {
    if (local_19 == '\x01') {
LAB_ram_02d5b110:
      uVar2 = 6;
      goto LAB_ram_02d5b226;
    }
    iVar1 = FUN_ram_02d54ece(&local_19);
    if (iVar1 == 0) {
      if (local_19 == '\x01') goto LAB_ram_02d5b110;
      iVar1 = *(int *)(unaff_gp + -0x25b4);
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      uVar8 = *(undefined4 *)(param_1 + 0x18);
      uVar9 = *(undefined4 *)(param_1 + 0x1c);
      uVar10 = *(undefined4 *)(param_1 + 0x20);
      uVar11 = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)param_1;
      *(undefined4 *)(iVar1 + 0x60) = uVar2;
      *(undefined4 *)(iVar1 + 100) = uVar4;
      *(undefined4 *)(iVar1 + 0x68) = uVar5;
      *(undefined4 *)(iVar1 + 0x6c) = uVar6;
      *(undefined4 *)(iVar1 + 0x70) = uVar7;
      *(undefined4 *)(iVar1 + 0x74) = uVar8;
      *(undefined4 *)(iVar1 + 0x78) = uVar9;
      *(undefined4 *)(iVar1 + 0x7c) = uVar10;
      *(undefined4 *)(iVar1 + 0x80) = uVar11;
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      uVar6 = *(undefined4 *)(param_1 + 0x38);
      uVar7 = *(undefined4 *)(param_1 + 0x3c);
      uVar8 = *(undefined4 *)(param_1 + 0x40);
      uVar9 = *(undefined4 *)(param_1 + 0x44);
      uVar10 = *(undefined4 *)(param_1 + 0x48);
      uVar11 = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(iVar1 + 0x88) = uVar2;
      *(undefined4 *)(iVar1 + 0x8c) = uVar4;
      *(undefined4 *)(iVar1 + 0x90) = uVar5;
      *(undefined4 *)(iVar1 + 0x94) = uVar6;
      *(undefined4 *)(iVar1 + 0x98) = uVar7;
      *(undefined4 *)(iVar1 + 0x9c) = uVar8;
      *(undefined4 *)(iVar1 + 0xa0) = uVar9;
      *(undefined4 *)(iVar1 + 0xa4) = uVar10;
      *(undefined4 *)(iVar1 + 0xa8) = uVar11;
      uVar2 = *(undefined4 *)(param_1 + 0x54);
      uVar4 = *(undefined4 *)(param_1 + 0x58);
      uVar5 = *(undefined4 *)(param_1 + 0x5c);
      uVar6 = *(undefined4 *)(param_1 + 0x60);
      uVar7 = *(undefined4 *)(param_1 + 100);
      uVar8 = *(undefined4 *)(param_1 + 0x68);
      uVar9 = *(undefined4 *)(param_1 + 0x6c);
      uVar10 = *(undefined4 *)(param_1 + 0x70);
      uVar11 = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)(iVar1 + 0xac) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(iVar1 + 0xb0) = uVar2;
      *(undefined4 *)(iVar1 + 0xb4) = uVar4;
      *(undefined4 *)(iVar1 + 0xb8) = uVar5;
      *(undefined4 *)(iVar1 + 0xbc) = uVar6;
      *(undefined4 *)(iVar1 + 0xc0) = uVar7;
      *(undefined4 *)(iVar1 + 0xc4) = uVar8;
      *(undefined4 *)(iVar1 + 200) = uVar9;
      *(undefined4 *)(iVar1 + 0xcc) = uVar10;
      *(undefined4 *)(iVar1 + 0xd0) = uVar11;
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      uVar4 = *(undefined4 *)(param_1 + 0x80);
      uVar5 = *(undefined4 *)(param_1 + 0x84);
      uVar6 = *(undefined4 *)(param_1 + 0x88);
      uVar7 = *(undefined4 *)(param_1 + 0x8c);
      uVar8 = *(undefined4 *)(param_1 + 0x90);
      uVar9 = *(undefined4 *)(param_1 + 0x94);
      uVar10 = *(undefined4 *)(param_1 + 0x98);
      uVar11 = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(iVar1 + 0xd4) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(iVar1 + 0xd8) = uVar2;
      *(undefined4 *)(iVar1 + 0xdc) = uVar4;
      *(undefined4 *)(iVar1 + 0xe0) = uVar5;
      *(undefined4 *)(iVar1 + 0xe4) = uVar6;
      *(undefined4 *)(iVar1 + 0xe8) = uVar7;
      *(undefined4 *)(iVar1 + 0xec) = uVar8;
      *(undefined4 *)(iVar1 + 0xf0) = uVar9;
      *(undefined4 *)(iVar1 + 0xf4) = uVar10;
      *(undefined4 *)(iVar1 + 0xf8) = uVar11;
      iVar1 = FUN_ram_02d574ae();
      iVar3 = *(int *)(unaff_gp + -0x25b4);
      if (iVar1 == 0) {
        local_18 = 0x80000010;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar3 + 0xc),&local_18,8);
        if (iVar1 == 0) {
          FUN_ram_02e44e6c(0xc,1);
          FUN_ram_02d574e8();
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
          FUN_ram_02d5765c(0xb,param_1);
          goto LAB_ram_02d5b1f8;
        }
        uVar2 = 0x99b;
      }
      else {
        local_14 = iVar3 + 0x5c;
        local_18 = 0x8000000f;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar3 + 0xc),&local_18,8);
        if (iVar1 == 0) {
          FUN_ram_02e44e6c(0xc,1);
          FUN_ram_02d574e8();
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
LAB_ram_02d5b1f8:
          uVar2 = 0;
          goto LAB_ram_02d5b226;
        }
        uVar2 = 0x988;
      }
    }
    else {
      uVar2 = 0x96b;
    }
  }
  else {
    uVar2 = 0x95e;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_PowerOffResume");
  uVar2 = 0xfffffffc;
LAB_ram_02d5b226:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  return uVar2;
}
