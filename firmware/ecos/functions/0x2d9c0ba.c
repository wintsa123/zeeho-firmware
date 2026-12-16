// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d9bb18、FUN_ram_02d9bc3c、FUN_ram_02d9bdec、FUN_ram_02d9bf78，使用字符串 "callback clear sreen Successed !! "，并访问全局量 LAB_ram_02d9c182，根据条件分支处理。
// 名称：FUN_ram_02d9c0ba
// 地址：0x2d9c0ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9c0ba(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;

  puVar8 = *(undefined4 **)(param_1 + 0x2d34c);
  uVar9 = 0;
  uVar7 = 0;
  uVar4 = 0;
  puVar3 = puVar8 + puVar8[1] * 0x27 + 6;
  puVar5 = *(uint **)(param_1 + 0x2d348);
  puVar6 = puVar5 + 1;
  do {
    if (*puVar5 <= uVar7) {
LAB_ram_02d9c182:
      *puVar3 = 0x9c;
      if (uVar4 == 0) {
        pcVar2 = "callback clear sreen Successed !!\n";
      }
      else {
        pcVar2 = "callback Successed !!\n";
      }
      FUN_ram_02e6869e(pcVar2);
      return 1;
    }
    iVar1 = FUN_ram_02d9bb18(puVar6);
    if (iVar1 == 1) {
      *puVar8 = 0;
      uVar9 = uVar9 + 1;
    }
    else if ((short)puVar5[uVar7 * 6 + 1] == 0x2c14) {
      *puVar8 = 1;
      goto LAB_ram_02d9c182;
    }
    if (((uVar9 & 1) != 0) && (2 < (int)uVar9)) {
      uVar9 = 1;
      puVar8[1] = puVar8[1] + 1;
    }
    puVar3 = puVar8 + puVar8[1] * 0x27 + 6;
    puVar8[puVar8[1] + 2] = (int)puVar3 - (int)puVar8;
    iVar1 = FUN_ram_02d9bc3c(puVar3,puVar6);
    if (iVar1 == 1) {
      uVar4 = uVar4 | 1;
    }
    else {
      iVar1 = FUN_ram_02d9bdec(puVar3,puVar6);
      if (iVar1 == 1) {
        uVar4 = uVar4 | 2;
      }
      else {
        iVar1 = FUN_ram_02d9bf78(puVar3,puVar6);
        if (iVar1 == 1) {
          uVar4 = uVar4 | 4;
        }
      }
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 6;
  } while( true );
}
