// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d1a22a、FUN_ram_02d7e336，操作全局量 LAB_ram_02e11b8a、LAB_ram_02e11c12，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e11ac4
// 地址：0x2e11ac4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e11ac4(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  iVar6 = param_1[3];
  piVar2 = (int *)(**(int **)(iVar6 + 0x3724) + (uint)*(byte *)(iVar6 + 0x66) * 8);
  iVar1 = piVar2[1];
  iVar9 = *piVar2;
  if (*(char *)(iVar6 + 0x371f) != '\0') {
    return 1;
  }
  iVar7 = param_1[2] - param_1[1];
  *(undefined4 *)(iVar6 + 0x376c) = 0;
  FUN_ram_02d10ba6(*(undefined4 *)(iVar6 + 0x372c),iVar1,iVar9);
  uVar10 = iVar7 + iVar9;
  pbVar8 = *(byte **)(iVar6 + 0x372c);
  if (uVar10 < 0x100) {
    FUN_ram_02d10ba6(pbVar8 + iVar9,param_1[1] + *param_1,iVar7);
  }
  else {
    FUN_ram_02d10ba6(pbVar8 + iVar9,param_1[1] + *param_1,0x100 - iVar9);
    uVar10 = 0x100;
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x3775);
  if (uVar5 == 2) {
LAB_ram_02e11b8a:
    uVar3 = 0;
    *(undefined4 *)(iVar6 + 0x376c) = 0;
  }
  else if (uVar5 == 3) {
    if (((*pbVar8 == 0) && (pbVar8[1] == 0)) && (pbVar8[2] == 1)) goto LAB_ram_02e11b8a;
    *(undefined4 *)(iVar6 + 0x376c) = 1;
    uVar3 = (uint)pbVar8[1] << 8 | (uint)*pbVar8 << 0x10 | (uint)pbVar8[2];
  }
  else {
    if ((((*pbVar8 == 0) && (pbVar8[1] == 0)) && (pbVar8[2] == 0)) && (pbVar8[3] == 1))
    goto LAB_ram_02e11b8a;
    *(undefined4 *)(iVar6 + 0x376c) = 1;
    uVar3 = (uint)pbVar8[3] | (uint)*pbVar8 << 0x18 | (uint)pbVar8[1] << 0x10 | (uint)pbVar8[2] << 8
    ;
  }
  *(int *)(iVar6 + 0x3758) = *param_1;
  iVar11 = param_1[2];
  iVar1 = param_1[1];
  if (*(int *)(iVar6 + 0x376c) == 1) {
    uVar4 = uVar5 - iVar9;
    if ((uVar4 + uVar3 < uVar4 == uVar5 < uVar4) && (uVar4 + uVar3 < uVar10)) {
      *(uint *)(iVar6 + 0x3750) = (iVar1 - iVar9) + uVar3 + uVar5;
      *(int *)(iVar6 + 0x3754) = iVar11;
      param_1[2] = uVar3 + uVar5;
      goto LAB_ram_02e11c12;
    }
  }
  if (uVar10 == 0x100) {
    *(int *)(iVar6 + 0x3750) = (iVar1 - iVar9) + 0x100;
  }
  else {
    *(int *)(iVar6 + 0x3750) = iVar7 + iVar1;
  }
  *(int *)(iVar6 + 0x3754) = iVar11;
  param_1[2] = uVar10;
LAB_ram_02e11c12:
  FUN_ram_02d1a22a(*(undefined4 *)(iVar6 + 0x372c),0x40);
  iVar1 = *(int *)(iVar6 + 0x3718);
  *param_1 = *(int *)(iVar6 + 0x372c);
  iVar1 = iVar1 + iVar9;
  param_1[1] = 0;
  *(int *)(iVar6 + 0x3718) = iVar1;
  FUN_ram_02d7e336(*(undefined4 *)(iVar6 + 0x37c0),iVar1,1);
  *(undefined1 **)(iVar6 + 8) = &LAB_ram_02e14ea4;
  *(undefined1 *)(iVar6 + 0x371f) = 2;
  return 1;
}
