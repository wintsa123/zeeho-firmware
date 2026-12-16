// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48576、FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02da3130、FUN_ram_02d85f94，使用字符串 "ALERT!! BS start address error !!! Line:%d "，并访问全局量 LAB_ram_02d86baa，根据条件分支处理。
// 名称：FUN_ram_02d86a30
// 地址：0x2d86a30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d86a30(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  code *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int unaff_gp;

  iVar8 = param_1[5];
  iVar9 = param_1[1];
  iVar10 = param_1[2];
  uVar1 = *(undefined1 *)(iVar8 + 0x1b0);
  iVar13 = *param_1;
  iVar12 = iVar10 - iVar9;
  *(undefined4 *)(iVar8 + 0x84) = *(undefined4 *)(iVar8 + 0x38);
  iVar2 = FUN_ram_02e48576(uVar1);
  puVar3 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar3 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("ALERT!! BS start address error !!! Line:%d \n",0x113f);
      return false;
    }
    return false;
  }
  puVar11 = puVar3 + *(int *)(iVar8 + 0x1b4);
  puVar5 = *(undefined1 **)(*(int *)(iVar8 + 0x118) + *(int *)(iVar8 + 0x124) * 0x18);
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = puVar3;
  }
  if (puVar11 < puVar5) {
    puVar5 = puVar5 + (-0x80 - (int)puVar11);
  }
  else {
    puVar5 = puVar3 + ((iVar2 - (int)puVar11) - (uint)(puVar5 == puVar3));
  }
  if ((int)puVar5 < 1) {
    FUN_ram_02da3130(0,1,param_1);
    return true;
  }
  iVar6 = *(int *)(iVar8 + 0x90);
  uVar7 = iVar12 * (uint)(iVar12 < iVar6) | iVar6 * (uint)(iVar6 <= iVar12);
  iVar12 = (uVar7 * ((int)uVar7 < (int)puVar5) | (int)puVar5 * (uint)((int)puVar5 <= (int)uVar7)) -
           (int)puVar5;
  do {
    if ((int)(puVar5 + iVar12) < 1) break;
    puVar5 = puVar5 + -1;
    *puVar11 = *(undefined1 *)(iVar13 + iVar9);
    puVar11 = puVar11 + 1;
    *(int *)(iVar8 + 0x88) = *(int *)(iVar8 + 0x88) + 1;
    iVar9 = iVar9 + 1;
    *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + -1;
    if (puVar3 + iVar2 <= puVar11) {
      puVar11 = puVar3;
    }
    *(int *)(iVar8 + 0x90) = *(int *)(iVar8 + 0x90) + -1;
  } while (puVar5 != (undefined1 *)0x0);
  iVar2 = *(int *)(iVar8 + 0x30);
  param_1[1] = iVar9;
  *(int *)(iVar8 + 0x1b4) = (int)puVar11 - (int)puVar3;
  iVar12 = 0;
  if (iVar2 < 1) {
    if ((*(int *)(iVar8 + 0x1ac) != 0) && (*(int *)(iVar8 + 0x188) == -1)) {
      *(undefined4 *)(iVar8 + 0x15c) = 0;
      *(undefined4 *)(iVar8 + 0x188) = *(undefined4 *)(iVar8 + 0x11c);
    }
    FUN_ram_02e6869e("=====\n");
    if (puVar11 != (undefined1 *)0x0) {
      *(undefined1 **)(*(int *)(iVar8 + 0x44) + 8) = puVar11;
    }
    iVar12 = FUN_ram_02d85f94(param_1,*(undefined4 *)(iVar8 + 0x44));
    *(undefined4 *)(iVar8 + 0x44) = 0;
    *(undefined4 *)(iVar8 + 0x94) = 0;
  }
  if (*(int *)(iVar8 + 0x88) == *(int *)(iVar8 + 0x84)) {
    *(undefined4 *)(iVar8 + 0x88) = 0;
    pcVar4 = *(code **)(iVar8 + 0x24);
  }
  else {
    if (*(int *)(iVar8 + 0x90) != 0) goto LAB_ram_02d86baa;
    *(int *)(iVar8 + 0x94) = *(int *)(iVar8 + 0x94) + 1;
    pcVar4 = FUN_ram_02d83536;
  }
  *(code **)(iVar8 + 8) = pcVar4;
LAB_ram_02d86baa:
  if (iVar12 != 2) {
    return iVar9 != iVar10;
  }
  if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
    FUN_ram_02e6869e("[Aud_Parser] ALERT!! FLOWCTRL_BREAK Line:%d ip:%x il:%x\n",0x11aa,param_1[1],
                     param_1[2]);
  }
  return 2;
}
