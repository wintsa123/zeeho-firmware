// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8490a、FUN_ram_02d10b6c、FUN_ram_02d84b06、FUN_ram_02da3130、FUN_ram_02d98e04，操作全局量 LAB_ram_02d9903e、DAT_ram_02e9cd4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d98e76
// 地址：0x2d98e76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d98e76(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;

  iVar11 = param_1[1];
  iVar9 = param_1[4];
  if (param_1[2] <= iVar11) {
    return 0;
  }
  if (*(int *)(iVar9 + 0x2d388) == 0) {
    if (*(int *)(iVar9 + 0x2d3a8) != 1) {
      pcVar6 = FUN_ram_02d98936;
      goto LAB_ram_02d9903e;
    }
    iVar7 = FUN_ram_02d8490a(param_1,0xb0);
    if (iVar7 == 0) {
      return 1;
    }
    *(int *)(iVar9 + 0x2d388) = iVar7;
    bVar1 = *(byte *)(*param_1 + iVar11);
    if (*(char *)(iVar9 + 0x2d410) == '\0') {
      bVar1 = bVar1 >> 5;
    }
    else {
      bVar1 = bVar1 >> 3;
    }
    iVar11 = 1;
    if (((bVar1 & 3) != 2) && (iVar11 = 0, (bVar1 & 3) == 3)) {
      iVar11 = 2;
    }
    iVar2 = *(int *)(iVar9 + 0x2d394);
    iVar10 = *(int *)(iVar9 + 0x2d390) + iVar2 * 0x8c;
    *(int *)(iVar7 + 0x80) = iVar10;
    *(uint *)(iVar9 + 0x2d394) = iVar2 + 1U & 0x7f;
    *(undefined4 *)(iVar9 + 0x2d40c) = 0;
    *(undefined1 *)(iVar9 + 0x2d3f8) = 0;
    *(undefined1 *)(iVar9 + 0x2d3f9) = 0;
    FUN_ram_02d10b6c(iVar10,0);
    uVar3 = *(undefined4 *)(iVar9 + 0x2d39c);
    *(int *)(iVar10 + 0x10) = iVar11;
    *(undefined4 *)(iVar10 + 4) = uVar3;
    *(undefined4 *)(iVar10 + 0x58) = 3;
    *(undefined *)(iVar7 + 1) = (&DAT_ram_02e9cd4c)[iVar11];
    iVar2 = (uint)*(byte *)(iVar9 + 0x2d85a) * 0x38 + 0x2d860 + iVar9;
    *(int *)(iVar9 + 0x2d908) = iVar2;
    if (*(int *)(iVar10 + 0x10) != 2) {
      uVar4 = *(byte *)(iVar9 + 0x2d85a) + 1;
      uVar12 = 0;
      if ((uVar4 & 0xff) < 3) {
        uVar12 = (char)uVar4;
      }
      *(undefined1 *)(iVar9 + 0x2d85a) = uVar12;
      *(undefined4 *)(iVar9 + 0x2d90c) = *(undefined4 *)(iVar9 + 0x2d910);
      *(int *)(iVar9 + 0x2d910) = iVar2;
    }
    if (iVar11 == 1) {
      iVar11 = 0x2d90c;
LAB_ram_02d98fb8:
      if (*(int *)(iVar9 + iVar11) == 0) goto LAB_ram_02d99046;
    }
    else if (iVar11 == 2) {
      if (*(int *)(iVar9 + 0x2d90c) == 0) goto LAB_ram_02d99046;
      iVar11 = 0x2d910;
      goto LAB_ram_02d98fb8;
    }
    iVar11 = FUN_ram_02d84b06(param_1,iVar7);
    if (iVar11 < 0) goto LAB_ram_02d99046;
  }
  if (*(int *)(iVar9 + 0x2d38c) == 0) {
    uVar4 = *(uint *)(iVar9 + 0x2d39c);
    uVar8 = (uVar4 + 1) % 0xc18;
    if (uVar8 == *(uint *)(iVar9 + 0x2d3a0)) {
      if (*(int *)(iVar9 + 0x50) != *(int *)(iVar9 + 0x4c)) {
        FUN_ram_02da3130(1,1,param_1);
        return 1;
      }
      iVar7 = *(int *)(iVar9 + 0x2d388);
LAB_ram_02d99046:
      FUN_ram_02d98e04(param_1,iVar7);
      return 1;
    }
    piVar5 = (int *)(*(int *)(iVar9 + 0x2d398) + uVar4 * 0x20);
    *(int *)(iVar9 + 0x2d38c) = (int)piVar5;
    *(uint *)(iVar9 + 0x2d39c) = uVar8;
    *piVar5 = (int)*(short *)(iVar9 + 0x3c) + *(short *)(iVar9 + 0x3e) * 0x400;
  }
  pcVar6 = FUN_ram_02d9904e;
LAB_ram_02d9903e:
  *(code **)(iVar9 + 8) = pcVar6;
  return 1;
}
