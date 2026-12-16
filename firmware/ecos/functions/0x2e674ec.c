// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0x1e0，返回处理结果。
// 名称：FUN_ram_02e674ec
// 地址：0x2e674ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e674ec(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;

  puVar3 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)puVar3[5];
  iVar7 = puVar6[4];
  if (*(int *)(iVar7 + 0xf0) != 0) {
    iVar5 = (int)*param_3;
    if (((iVar5 - 0x30U & 0xff) < 5) && (param_3[1] == '\0')) {
      if (iVar5 - 0x30U != 0) {
        iVar4 = (iVar5 + -0x31) * 0x10;
        if (*(char *)(iVar7 + iVar4 + 0x58) == '\0') {
          return 0xffffffea;
        }
        puVar1 = *(undefined4 **)(iVar7 + (iVar5 + 2) * 4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)(iVar7 + (iVar5 + -0x29) * 0x20);
          puVar2 = (undefined4 *)(iVar7 + (iVar5 + -0x31) * 0x2c + 0x1e0);
        }
        else {
          puVar2 = (undefined4 *)puVar1[5];
        }
        uVar8 = puVar3[1];
        uVar9 = puVar3[2];
        uVar10 = puVar3[3];
        uVar11 = puVar3[4];
        uVar12 = puVar3[5];
        uVar13 = puVar3[6];
        uVar14 = puVar3[7];
        *puVar1 = *puVar3;
        puVar1[1] = uVar8;
        puVar1[2] = uVar9;
        puVar1[3] = uVar10;
        puVar1[4] = uVar11;
        puVar1[5] = uVar12;
        puVar1[6] = uVar13;
        puVar1[7] = uVar14;
        uVar8 = puVar6[1];
        uVar9 = puVar6[2];
        uVar10 = puVar6[3];
        uVar11 = puVar6[4];
        uVar12 = puVar6[5];
        uVar13 = puVar6[6];
        uVar14 = puVar6[7];
        uVar15 = puVar6[8];
        uVar16 = puVar6[9];
        *puVar2 = *puVar6;
        puVar2[1] = uVar8;
        puVar2[2] = uVar9;
        puVar2[3] = uVar10;
        puVar2[4] = uVar11;
        puVar2[5] = uVar12;
        puVar2[6] = uVar13;
        puVar2[7] = uVar14;
        puVar2[8] = uVar15;
        puVar2[9] = uVar16;
        puVar2[10] = puVar6[10];
        puVar1[5] = puVar2;
        puVar2[5] = iVar4 + 0x58 + iVar7;
        *(undefined4 **)(puVar6[4] + (iVar5 + 2) * 4) = puVar1;
        *param_1 = (int)puVar1;
      }
      return 0;
    }
  }
  return 0xffffffea;
}
