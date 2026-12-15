// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b4fc、FUN_ram_02dc98a0、FUN_ram_02dc98ec、FUN_ram_02d1b5ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dde0ee
// 地址：0x2dde0ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dde0ee(uint param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int extraout_a1;
  int iVar3;
  int extraout_a1_00;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;

  puVar2 = (undefined1 *)FUN_ram_02d1b4fc(0x40);
  if (puVar2 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  uVar8 = param_1 & 0x1f;
  if (uVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (param_1 + param_3) - uVar8 & 0x1f;
  }
  if ((param_4 != 0) || (uVar7 < param_3)) {
    FUN_ram_02dc98a0(param_6,param_2,param_1 - uVar8,param_2 - (uint)(param_1 < param_1 - uVar8),0);
    if (extraout_a1 < 0) {
      return 0xffffffca;
    }
    uVar11 = param_3 - uVar7;
    uVar9 = 0;
    uVar5 = param_4 - (uint)(param_3 < uVar11);
    puVar10 = param_7;
    while ((uVar6 = (int)uVar9 >> 0x1f, uVar6 < uVar5 || ((uVar5 == uVar6 && (uVar9 < uVar11))))) {
      if ((uVar5 - uVar6 == (uint)(uVar11 < uVar11 - uVar9)) && (uVar11 - uVar9 < 0x801)) {
        iVar3 = FUN_ram_02dc98ec(param_6,puVar10);
        uVar9 = uVar9 + iVar3;
      }
      else {
        iVar3 = FUN_ram_02dc98ec(param_6,puVar10,0x800);
        uVar9 = uVar9 + iVar3;
        puVar10 = puVar10 + 0x800;
      }
    }
    if ((uVar6 < uVar5) || ((uVar5 == uVar6 && (uVar9 < uVar11)))) {
      return 0xffffffd6;
    }
  }
  uVar7 = uVar7 + uVar8;
  if (uVar7 != 0) {
    uVar5 = param_1 + param_3;
    uVar9 = 0;
    iVar3 = param_2 + param_4 + (uint)(uVar5 < param_1);
    FUN_ram_02dc98a0(param_6,iVar3,uVar5 - uVar7,iVar3 - (uint)(uVar5 < uVar5 - uVar7),0);
    if (extraout_a1_00 < 0) {
      return 0xffffffca;
    }
    puVar10 = puVar2;
    while (uVar9 < uVar7) {
      if (uVar7 - uVar9 < 0x801) {
        iVar3 = FUN_ram_02dc98ec(param_6,puVar10);
        uVar9 = uVar9 + iVar3;
      }
      else {
        iVar3 = FUN_ram_02dc98ec(param_6,puVar10,0x800);
        puVar10 = puVar10 + 0x800;
        uVar9 = uVar9 + iVar3;
      }
    }
    if ((param_4 == 0) && (param_3 <= uVar7)) {
      puVar10 = puVar2 + uVar8;
      for (; param_3 != 0; param_3 = param_3 - 1) {
        uVar1 = *puVar10;
        puVar10 = puVar10 + 1;
        *param_7 = uVar1;
        param_7 = param_7 + 1;
      }
    }
    else {
      puVar4 = param_7 + uVar8;
      for (puVar10 = param_7; puVar10 != param_7 + (param_3 - uVar7); puVar10 = puVar10 + 1) {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar10 = uVar1;
      }
      param_7 = param_7 + (param_3 - uVar7);
      puVar4 = param_7 + uVar7;
      puVar10 = puVar2;
      do {
        uVar1 = *puVar10;
        puVar10 = puVar10 + 1;
        *param_7 = uVar1;
        param_7 = param_7 + 1;
      } while (param_7 != puVar4);
    }
  }
  FUN_ram_02d1b5ec(puVar2);
  return 0;
}
