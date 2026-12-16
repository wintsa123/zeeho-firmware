// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02e48576、FUN_ram_02da3130，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 LAB_ram_02d864c8，根据条件分支处理。
// 名称：FUN_ram_02d84080
// 地址：0x2d84080
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d84080(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int unaff_gp;

  iVar8 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(iVar8 + 0x1b0);
  puVar3 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar3 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0xf10);
    }
    return 0;
  }
  iVar4 = FUN_ram_02e48576(uVar1);
  puVar6 = puVar3 + *(int *)(iVar8 + 0x1b4);
  puVar7 = *(undefined1 **)(*(int *)(iVar8 + 0x118) + *(int *)(iVar8 + 0x124) * 0x18);
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = puVar3;
  }
  if (puVar6 < puVar7) {
    iVar2 = -0x80 - (int)puVar6;
  }
  else {
    iVar2 = (iVar4 - (int)puVar6) - (uint)(puVar7 == puVar3);
  }
  iVar5 = 0;
  if ((int)(puVar7 + iVar2) < 10) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    do {
      puVar7 = (undefined1 *)(unaff_gp + -0x20104 + iVar5);
      iVar5 = iVar5 + 1;
      *puVar6 = *puVar7;
      puVar6 = puVar6 + 1;
      if (puVar3 + iVar4 <= puVar6) {
        puVar6 = puVar3;
      }
    } while (iVar5 != 7);
    if (puVar3 + iVar4 <= puVar6) {
      puVar6 = puVar3;
    }
    *(int *)(iVar8 + 0x1b4) = (int)puVar6 - (int)puVar3;
    *(undefined1 **)(iVar8 + 8) = &LAB_ram_02d864c8;
  }
  return 1;
}
