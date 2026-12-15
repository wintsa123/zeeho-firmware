// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7e1f8，使用字符串 " CT_OGG_DoAudioDumping "，并访问全局量 LAB_ram_02e088b2，根据条件分支处理。
// 名称：FUN_ram_02e08850
// 地址：0x2e08850
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e08850(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar3 = param_1[3];
  iVar4 = param_1[1];
  iVar5 = param_1[2];
  iVar2 = *(int *)(iVar3 + 0x138);
  if (*(int *)(unaff_gp + -0x1defc) == 99) {
    FUN_ram_02e6869e("\nCT_OGG_DoAudioDumping\n");
  }
  if (iVar2 <= iVar5 - iVar4) {
    param_1[2] = iVar4 + iVar2;
  }
  iVar6 = param_1[5];
  do {
    iVar1 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar1 != 0) {
      iVar1 = 2;
      goto LAB_ram_02e088b2;
    }
    iVar1 = (**(code **)(iVar6 + 8))(param_1,*(code **)(iVar6 + 8));
  } while (iVar1 == 1);
  if (iVar1 == 0) {
    param_1[1] = param_1[2];
  }
LAB_ram_02e088b2:
  iVar2 = iVar2 + (iVar4 - param_1[1]);
  *(int *)(iVar3 + 0x138) = iVar2;
  param_1[2] = iVar5;
  if ((iVar2 < 1) && (*(code **)(iVar3 + 8) = FUN_ram_02e0982c, *(char *)(iVar3 + 0x1cc) != '\0')) {
    *param_1 = *(undefined4 *)(iVar3 + 0x1d0);
    param_1[1] = *(undefined4 *)(iVar3 + 0x1d4);
    param_1[2] = *(undefined4 *)(iVar3 + 0x1d8);
    *(undefined1 *)(iVar3 + 0x1cc) = 0;
    if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
      FUN_ram_02e6869e("\t[OGG] Restore ip:%x, il:%x\n",param_1[1],param_1[2]);
    }
  }
  if ((iVar4 == iVar5) || (iVar1 == 2)) {
    return iVar1;
  }
  return 1;
}
