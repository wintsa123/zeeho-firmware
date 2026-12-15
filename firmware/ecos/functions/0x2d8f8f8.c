// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02da3130、FUN_ram_02d7e35e、FUN_ram_02d8f8c2、FUN_ram_02d84b06，操作全局量 LAB_ram_02d8f996、LAB_ram_02d8f9f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8f8f8
// 地址：0x2d8f8f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8f8f8(int *param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;

  iVar5 = param_1[4];
  uVar6 = param_1[1];
  uVar8 = param_1[2];
  iVar9 = param_1[7];
  *(undefined1 *)(iVar5 + 0x2d700) = 0;
  iVar2 = FUN_ram_02d84f4e(param_1[4]);
  if (iVar2 < 4) {
    if (*(int *)(iVar9 + 4) == 0x20) {
      return 1;
    }
    FUN_ram_02da3130(1,1,param_1);
    return 1;
  }
  if (uVar8 <= uVar6) {
    return 0;
  }
  iVar2 = FUN_ram_02d7e35e(param_1[7]);
  iVar9 = *param_1;
  *(int *)(iVar5 + 0x2d5a8) = iVar2;
  bVar1 = *(byte *)(iVar9 + uVar6);
  param_1[1] = uVar6 + 1;
  *(int *)(iVar5 + 0x2d5a8) = iVar2 + -1;
  pbVar7 = (byte *)(iVar5 + 0x2d5d7);
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
  *pbVar7 = bVar1 >> 6;
  FUN_ram_02d8f8c2(iVar5);
  if (*pbVar7 == 0) {
    *pbVar7 = 0;
    uVar4 = 1;
LAB_ram_02d8f996:
    *(undefined1 *)(iVar5 + 0x2d3c1) = uVar4;
    if (*(char *)(iVar5 + 0x2d350) == '\x01') {
      if (*(char *)(iVar5 + 0x2d5d7) != '\0') {
        *(int *)(iVar5 + 0x2d2dc) = *(int *)(iVar5 + 0x2d2dc) + 1;
        goto LAB_ram_02d8f9f6;
      }
      *(char *)(iVar5 + 0x2d350) = '\0';
    }
    iVar2 = FUN_ram_02d84b06(param_1,iVar5 + 0x2d3c0);
    if (0 < iVar2) {
      pcVar3 = FUN_ram_02d92286;
      goto LAB_ram_02d8fa20;
    }
  }
  else {
    if (*pbVar7 == 1) {
      *pbVar7 = 1;
      uVar4 = 2;
      goto LAB_ram_02d8f996;
    }
    FUN_ram_02d7f38e(param_1[7],1,0x500b);
  }
LAB_ram_02d8f9f6:
  FUN_ram_02d84aae(param_1,*(undefined4 *)(iVar5 + 0x2d348));
  *(undefined1 *)(iVar5 + 0x2d700) = 1;
  *(undefined1 *)(iVar5 + 0x2d4c2) = 0;
  pcVar3 = FUN_ram_02d8e9d8;
LAB_ram_02d8fa20:
  *(code **)(iVar5 + 8) = pcVar3;
  return 1;
}
