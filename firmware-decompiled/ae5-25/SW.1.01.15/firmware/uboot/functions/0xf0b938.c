// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57f28、FUN_00f19658、FUN_00f19ce4、FUN_00f1a278、FUN_00f57eac，使用字符串 "ERROR: There is a global environment variable…"，并访问全局量 DAT_00f5df90，根据条件分支处理。
// 名称：FUN_00f0b938
// 地址：0xf0b938
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0b938(byte *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;

  if (((&DAT_00f5df90)[*param_1] & 3) == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_00f57f28();
  iVar2 = FUN_00f19658();
  if (iVar2 != 0) {
    FUN_00f19ce4("ERROR: There is a global environment variable with the same name.\n");
    FUN_00f1a278(uVar1);
    return 0xffffffff;
  }
  puVar3 = (undefined1 *)FUN_00f57eac(uVar1,0x3d);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x1;
  }
  puVar7 = puVar3 + 1;
  *puVar3 = 0;
  for (puVar5 = _DAT_00f831d8; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[4]) {
    iVar2 = FUN_00f57e40(*puVar5,uVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_00f57e40(puVar5[1],puVar7);
      if (iVar2 == 0) {
        if ((param_2 < 1) || (puVar5[2] != 0)) {
          uVar6 = 1;
          goto LAB_00f0ba64;
        }
        puVar5[2] = param_2;
      }
      else {
        if (puVar5[3] != 0) {
          FUN_00f19ce4("%s: readonly variable",uVar1);
          goto LAB_00f0ba60;
        }
        if ((0 < param_2) || (1 < (int)puVar5[2])) {
          puVar5[2] = 1;
        }
        FUN_00f1a278(puVar5[1]);
        uVar6 = FUN_00f57f28(puVar7);
        puVar5[1] = uVar6;
      }
      uVar6 = 0;
      goto LAB_00f0ba64;
    }
  }
  piVar4 = (int *)FUN_00f1a4a8(0x14);
  if (piVar4 != (int *)0x0) {
    iVar2 = FUN_00f57f28(uVar1);
    *piVar4 = iVar2;
    puVar5 = _DAT_00f831d8;
    if (iVar2 != 0) {
      iVar2 = FUN_00f57f28(puVar7);
      piVar4[1] = iVar2;
      piVar4[4] = 0;
      piVar4[2] = param_2;
      piVar4[3] = 0;
      while ((undefined4 *)puVar5[4] != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)puVar5[4];
      }
      puVar5[4] = piVar4;
      uVar6 = 0;
      goto LAB_00f0ba64;
    }
    FUN_00f1a278(piVar4);
  }
LAB_00f0ba60:
  uVar6 = 0xffffffff;
LAB_00f0ba64:
  FUN_00f1a278(uVar1);
  return uVar6;
}
