// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 DAT_ram_02e9bf0c，根据条件分支处理。
// 名称：FUN_ram_02d84134
// 地址：0x2d84134
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d84134(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int unaff_gp;

  iVar7 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(iVar7 + 0x1b0);
  puVar2 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar2 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xf4a);
    }
    return 0;
  }
  puVar5 = puVar2 + *(int *)(iVar7 + 0x1b4);
  puVar6 = *(undefined1 **)(*(int *)(iVar7 + 0x118) + *(int *)(iVar7 + 0x124) * 0x18);
  iVar3 = FUN_ram_02e48576(uVar1);
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = puVar2;
  }
  puVar8 = puVar2 + iVar3;
  if (puVar5 < puVar6) {
    puVar6 = puVar6 + (-0x80 - (int)puVar5);
  }
  else {
    iVar3 = FUN_ram_02e48576(uVar1);
    puVar6 = puVar2 + ((iVar3 - (int)puVar5) - (uint)(puVar6 == puVar2));
  }
  if ((int)puVar6 < 1) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    iVar3 = 0;
    do {
      puVar6 = &DAT_ram_02e9bf0c + iVar3;
      iVar3 = iVar3 + 1;
      *puVar5 = *puVar6;
      puVar5 = puVar5 + 1;
      if (puVar8 <= puVar5) {
        puVar5 = puVar2;
      }
    } while (iVar3 != 4);
    *(int *)(iVar7 + 0x1b4) = (int)puVar5 - (int)puVar2;
    puVar4 = (undefined1 *)(iVar7 + 0x9c);
    puVar6 = (undefined1 *)(iVar7 + 0x98);
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      if (puVar8 <= puVar5) {
        puVar5 = puVar2;
      }
    } while (puVar6 != puVar4);
    *(int *)(iVar7 + 0x1b4) = (int)puVar5 - (int)puVar2;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      if (puVar8 <= puVar5) {
        puVar5 = puVar2;
      }
    } while (puVar4 != (undefined1 *)(iVar7 + 0xa8));
    *(code **)(iVar7 + 8) = FUN_ram_02d86be0;
    *(int *)(iVar7 + 0x1b4) = (int)puVar5 - (int)puVar2;
    *(undefined4 *)(iVar7 + 0x2c) = 0;
  }
  return 1;
}
