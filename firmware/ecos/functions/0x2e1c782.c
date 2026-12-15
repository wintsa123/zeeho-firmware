// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02da39b6、FUN_ram_02e1c390、FUN_ram_02e1c660、FUN_ram_02e1c484，操作全局量 LAB_ram_02e16a5e、LAB_ram_02e1c894，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1c782
// 地址：0x2e1c782
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e1c782(undefined4 param_1,char param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1f804),0xffffffff);
  *(undefined4 *)(unaff_gp + 0x1f81c) = 0;
  *(undefined4 *)(unaff_gp + 0x1f820) = 0;
  *(undefined4 *)(unaff_gp + 0x1f824) = 0;
  *(undefined4 *)(unaff_gp + 0x1f834) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff2c) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff30) = 0xffffffff;
  puVar2 = *(undefined4 **)(unaff_gp + 0x1ff34);
  *puVar2 = 0;
  puVar2[1] = 0;
  **(undefined4 **)(unaff_gp + 0x1ff38) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff3c) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff40) = 0xffffffff;
  **(undefined4 **)(unaff_gp + 0x1ff48) = 0;
  puVar2 = *(undefined4 **)(unaff_gp + 0x1ff44);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined1 *)(unaff_gp + 0x1f808) = 2;
  *(undefined4 *)(unaff_gp + 0x1f8c8) = 0;
  *(undefined4 *)(unaff_gp + 0x1f8cc) = 0;
  *(undefined4 *)(unaff_gp + 0x1f8d0) = 0;
  *(undefined4 *)(unaff_gp + 0x1f8d4) = 0;
  *(undefined4 *)(unaff_gp + 0x1f8e0) = 0;
  *(undefined1 *)(unaff_gp + 0x1ff28) = 0;
  *(undefined1 *)(unaff_gp + 0x1ff29) = 0;
  FUN_ram_02da39b6(FUN_ram_02e179c0);
  FUN_ram_02da39b6(&LAB_ram_02e16a5e);
  if (*(int *)(unaff_gp + 0x1f850) != 0) {
    (**(code **)(unaff_gp + 0x1f858))
              (*(undefined4 *)(unaff_gp + 0x1f85c),0,(int)*(char *)(unaff_gp + 0x1ff6c),0,
               *(code **)(unaff_gp + 0x1f858));
  }
  iVar3 = FUN_ram_02e1c390(param_1);
  if ((((iVar3 < 0) || (iVar3 = FUN_ram_02e1c660(), iVar3 < 0)) ||
      (iVar3 = FUN_ram_02e1c484(param_1), iVar3 < 0)) ||
     (iVar3 = (**(code **)(unaff_gp + 0x1f854))((int)param_2,*(code **)(unaff_gp + 0x1f854)),
     iVar3 < 0)) {
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f804));
    return iVar3;
  }
  if (param_3 == 1) {
    if (*(int *)(*(int *)(unaff_gp + 0x1f810) + *(int *)(unaff_gp + 0x1f814) * 0x20 + 8) == 8) {
      uVar5 = **(uint **)(unaff_gp + 0x200a8);
      uVar4 = (*(uint **)(unaff_gp + 0x200a8))[1];
      if ((int)uVar4 < 0) {
LAB_ram_02e1c894:
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f804));
        return 0;
      }
      uVar7 = *(int *)(unaff_gp + 0x1f848) + uVar5;
      uVar6 = uVar7 - 90000;
      iVar3 = uVar4 + *(int *)(unaff_gp + 0x1f84c) + (uint)(uVar7 < uVar5) + -1;
      bVar1 = uVar6 < uVar7;
    }
    else {
      uVar5 = (*(uint **)(unaff_gp + 0x1ff78))[1];
      uVar4 = **(uint **)(unaff_gp + 0x1ff78);
      if ((int)uVar5 < 0) goto LAB_ram_02e1c894;
      uVar6 = *(int *)(unaff_gp + 0x1f848) + uVar4;
      bVar1 = uVar6 < uVar4;
      iVar3 = uVar5 + *(int *)(unaff_gp + 0x1f84c);
    }
    FUN_ram_02da39a8(FUN_ram_02e179c0,8,uVar6,iVar3 + (uint)bVar1);
    *(undefined1 *)(unaff_gp + 0x1f808) = 1;
    if (((*(uint *)(unaff_gp + 0x1ff68) & 0xfffffffd) != 100) &&
       (*(int *)(unaff_gp + 0x1ff6c) - 3U < 2)) {
      *(undefined1 *)(unaff_gp + 0x1f808) = 2;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f804));
  return 1;
}
