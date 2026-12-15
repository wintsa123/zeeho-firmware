// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e687de、FUN_ram_02e68bd6、FUN_ram_02e687ea、FUN_ram_02e68bbe，操作全局量 LAB_ram_02e66842，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6676e
// 地址：0x2e6676e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6676e(int param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar5 = *(undefined4 **)(param_1 + 0x14);
  puVar7 = (undefined4 *)*puVar5;
  iVar6 = *param_3;
  FUN_ram_02e68ba6(puVar5 + 0x11);
  puVar5[0x17] = 0;
  if (puVar5[0xc] == 0) {
    for (puVar3 = param_2; 0 < (int)(param_2 + (iVar6 - (int)puVar3)); puVar3 = puVar3 + 1) {
      do {
        iVar1 = (*(code *)*puVar7)(puVar5,*puVar3,(code *)*puVar7);
      } while (iVar1 == 0);
    }
    uVar4 = 0;
  }
  else {
    FUN_ram_02e687de();
    do {
      while( true ) {
        if (iVar6 < 1) {
          uVar4 = 0;
          goto LAB_ram_02e66842;
        }
        iVar1 = puVar5[10] + 1;
        if (iVar1 == puVar5[0xc]) {
          iVar1 = 0;
        }
        if (puVar5[0xd] == puVar5[0xc]) break;
        iVar2 = puVar5[10];
        puVar5[10] = iVar2 + 1;
        iVar6 = iVar6 + -1;
        *(undefined1 *)(puVar5[9] + iVar2) = *param_2;
        puVar5[10] = iVar1;
        param_2 = param_2 + 1;
        puVar5[0xd] = puVar5[0xd] + 1;
      }
      puVar5[0x16] = 1;
      (*(code *)puVar7[3])(puVar5,(code *)puVar7[3]);
      if (puVar5[0x16] != 0) {
        puVar5[0x18] = puVar5[0x18] + iVar6;
        iVar1 = FUN_ram_02e68bd6(puVar5 + 0xf);
        if (iVar1 == 0) {
          puVar5[0x17] = 1;
        }
        puVar5[0x18] = puVar5[0x18] - iVar6;
      }
    } while (puVar5[0x17] == 0);
    *param_3 = *param_3 - iVar6;
    puVar5[0x17] = 0;
    puVar5[0x16] = 0;
    uVar4 = 0xfffffffc;
LAB_ram_02e66842:
    (*(code *)puVar7[3])(puVar5,(code *)puVar7[3]);
    FUN_ram_02e687ea();
  }
  FUN_ram_02e68bbe(puVar5 + 0x11);
  return uVar4;
}
