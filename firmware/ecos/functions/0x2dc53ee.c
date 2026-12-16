// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dc54a8、LAB_ram_02dc54f2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc53ee
// 地址：0x2dc53ee
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc53ee(int param_1,uint param_2,int param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  puVar8 = *(uint **)(param_1 + 0x220);
  if (puVar8 == (uint *)0x0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x261) == '\0') {
    iVar10 = 0x5dc;
  }
  else {
    iVar10 = 0x708;
  }
  if (param_2 < *(uint *)(param_1 + 0x228)) {
    return 0;
  }
  uVar9 = param_2 - *(uint *)(param_1 + 0x228);
  uVar7 = iVar10 * puVar8[2];
  if (uVar9 < uVar7) {
    bVar1 = false;
LAB_ram_02dc54a8:
    iVar11 = 0;
    uVar4 = 1;
  }
  else {
    uVar4 = *puVar8;
    for (uVar2 = 1;
        (uVar2 < uVar4 &&
        ((uVar7 + uVar2 * 900000 <= uVar9 || (uVar9 < uVar7 + (uVar2 - 1) * 900000))));
        uVar2 = uVar2 + 1 & 0xffff) {
    }
    if ((param_3 == 0) && (bVar1 = false, uVar2 == uVar4)) {
      if (param_2 == *(uint *)(param_1 + 0x22c)) {
        uVar9 = uVar9 - 45000;
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
      if (uVar4 < uVar2) {
        return 0;
      }
    }
    if (uVar2 == 0) goto LAB_ram_02dc54a8;
    puVar6 = (ushort *)(uVar2 * 8 + -8 + puVar8[4]);
    uVar4 = (uint)*puVar6;
    iVar11 = *(int *)(puVar6 + 2);
    uVar9 = uVar9 + ((uint)(byte)puVar6[1] * iVar10 - uVar7) + (uVar2 - 1) * -900000;
  }
  iVar3 = 0;
  uVar7 = 0;
  while( true ) {
    iVar5 = puVar8[5] + (uVar4 + 0x3fffffff) * 4;
    uVar2 = (uint)*(ushort *)(iVar5 + 2);
    uVar7 = uVar7 + (uint)*(byte *)(iVar5 + 1) * iVar10;
    if (uVar9 < uVar7) break;
    if (puVar8[1] <= uVar4) goto LAB_ram_02dc54f2;
    iVar3 = iVar3 + uVar2;
    if (uVar4 == puVar8[1]) {
      if (param_3 != 0) goto LAB_ram_02dc54f2;
      if (bVar1) goto LAB_ram_02dc54f4;
      iVar3 = iVar3 + -1;
      goto LAB_ram_02dc5522;
    }
    uVar4 = uVar4 + 1 & 0xffff;
  }
  if (param_3 == 0) {
    if (!bVar1) {
      iVar3 = iVar3 + -1 + uVar2;
LAB_ram_02dc5522:
      uVar7 = 0;
      goto LAB_ram_02dc5504;
    }
  }
  else {
LAB_ram_02dc54f2:
    uVar7 = 0;
    if (!bVar1) goto LAB_ram_02dc5504;
  }
LAB_ram_02dc54f4:
  uVar7 = (uint)(ushort)(*(short *)(puVar8[5] + puVar8[1] * 4 + -2) - 1);
LAB_ram_02dc5504:
  if ((param_4 != (uint *)0x0) && (param_3 != 0)) {
    *param_4 = uVar4;
  }
  return puVar8[3] + iVar11 + iVar3 + uVar7;
}
