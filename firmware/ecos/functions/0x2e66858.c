// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e687de、FUN_ram_02e68bd6、FUN_ram_02e687ea、FUN_ram_02e68bbe，操作全局量 LAB_ram_02e6698a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e66858
// 地址：0x2e66858
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e66858(int param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  piVar4 = *(int **)(param_1 + 0x14);
  iVar6 = *piVar4;
  switch(param_2) {
  case 0x101:
    if (*param_4 < 0x14) {
      return 0xffffffea;
    }
    iVar6 = piVar4[4];
    iVar1 = piVar4[5];
    iVar7 = piVar4[6];
    iVar8 = piVar4[7];
    *param_3 = piVar4[3];
    param_3[1] = iVar6;
    param_3[2] = iVar1;
    param_3[3] = iVar7;
    param_3[4] = iVar8;
    *param_4 = 0x14;
    return 0;
  case 0x102:
    if (piVar4[0xc] != 0) {
      piVar2 = piVar4 + 0x11;
      FUN_ram_02e68ba6(piVar2);
      uVar5 = 0;
      FUN_ram_02e687de();
      while ((piVar4[0x18] != 0 || (0 < piVar4[0xd]))) {
        piVar4[0x16] = 1;
        iVar6 = FUN_ram_02e68bd6(piVar4 + 0xf);
        if (iVar6 == 0) {
          uVar5 = 0xfffffffc;
        }
      }
      FUN_ram_02e687ea();
LAB_ram_02e6698a:
      FUN_ram_02e68bbe(piVar2);
      return uVar5;
    }
    break;
  case 0x103:
    if (piVar4[0xc] != 0) {
      FUN_ram_02e68ba6(piVar4 + 0x11);
      FUN_ram_02e687de();
      if (0 < piVar4[0xd]) {
        piVar4[0xd] = 0;
        piVar4[10] = 0;
        piVar4[0xb] = 0;
        (**(code **)(iVar6 + 0x10))(piVar4,*(code **)(iVar6 + 0x10));
      }
      (**(code **)(iVar6 + 8))(piVar4,0x103,0,0,*(code **)(iVar6 + 8));
      if (piVar4[0x16] != 0) {
        piVar4[0x17] = 1;
        FUN_ram_02e68bf0(piVar4 + 0xf);
        piVar4[0x16] = 0;
      }
      FUN_ram_02e687ea();
      FUN_ram_02e68bbe(piVar4 + 0x11);
    }
    break;
  case 0x104:
    if (piVar4[0x1e] != 0) {
      piVar2 = piVar4 + 0x23;
      FUN_ram_02e68ba6(piVar2);
      FUN_ram_02e687de();
      if (piVar4[0x28] != 0) {
        piVar4[0x29] = 1;
        FUN_ram_02e68bf0(piVar4 + 0x21);
        piVar4[0x28] = 0;
      }
      uVar5 = 0;
      piVar4[0x1f] = 0;
      pcVar3 = *(code **)(iVar6 + 8);
      piVar4[0x1c] = 0;
      piVar4[0x1d] = 0;
      (*pcVar3)(piVar4,0x104,0,0,pcVar3);
      FUN_ram_02e687ea();
      goto LAB_ram_02e6698a;
    }
    break;
  case 0x105:
    if (piVar4[0x1e] != 0) {
      piVar4[0x29] = 1;
      FUN_ram_02e68bf0(piVar4 + 0x21);
    }
    if (piVar4[0xc] != 0) {
      piVar4[0x17] = 1;
      FUN_ram_02e68bf0(piVar4 + 0xf);
    }
    break;
  default:
    return 0xffffffea;
  case 0x111:
    if (*param_4 < 0x10) {
      return 0xffffffea;
    }
    *param_4 = 0x10;
    iVar1 = piVar4[0x1e];
    *param_3 = iVar1;
    iVar6 = 0;
    if (iVar1 != 0) {
      iVar6 = piVar4[0x1f];
    }
    param_3[1] = iVar6;
    iVar6 = piVar4[0xc];
    param_3[2] = iVar6;
    if (iVar6 == 0) {
      param_3[3] = 0;
      return 0;
    }
    param_3[3] = piVar4[0xd];
    return 0;
  }
  return 0;
}
