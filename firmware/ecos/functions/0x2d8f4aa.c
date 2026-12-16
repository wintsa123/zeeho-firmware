// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02e6c3c2、FUN_ram_02d136b8、FUN_ram_02d14ba8、FUN_ram_02d8efcc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8f4aa
// 地址：0x2d8f4aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8f4aa(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  uint local_34;

  uVar13 = (uint)*(ushort *)(param_1 + 0x2d27c);
  uVar12 = (uint)*(ushort *)(param_1 + 0x2d27e);
  uVar18 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d530));
  uVar18 = FUN_ram_02e6c3c2(uVar18,1);
  FUN_ram_02d136b8(uVar18,0,0x40240000);
  iVar2 = FUN_ram_02d14ba8();
  iVar11 = iVar2 * 8;
  uVar18 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d534));
  uVar18 = FUN_ram_02e6c3c2(uVar18,1);
  FUN_ram_02d136b8(uVar18,0,0x40240000);
  iVar3 = FUN_ram_02d14ba8();
  uVar18 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d538));
  uVar18 = FUN_ram_02e6c3c2(uVar18,1);
  FUN_ram_02d136b8(uVar18,0,0x40240000);
  iVar4 = FUN_ram_02d14ba8();
  uVar18 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d53c));
  uVar18 = FUN_ram_02e6c3c2(uVar18,1);
  FUN_ram_02d136b8(uVar18,0,0x40240000);
  iVar5 = FUN_ram_02d14ba8();
  iVar3 = iVar3 * 8;
  cVar1 = *(char *)(param_1 + 0x2d5e0);
  if (cVar1 == '\x03') {
    uVar18 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d540));
    uVar18 = FUN_ram_02e6c3c2(uVar18,1);
    FUN_ram_02d136b8(uVar18,0,0x40240000);
    iVar6 = FUN_ram_02d14ba8();
    iVar6 = iVar6 << 3;
    uVar18 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d544));
    uVar18 = FUN_ram_02e6c3c2(uVar18,1);
    FUN_ram_02d136b8(uVar18,0,0x40240000);
    iVar7 = FUN_ram_02d14ba8();
    iVar7 = iVar7 << 3;
  }
  else {
    iVar7 = 0;
    iVar6 = 0;
    uVar12 = 0;
  }
  iVar16 = 0;
  for (iVar10 = 1; iVar10 < (int)uVar13; iVar10 = iVar10 << 1) {
    iVar16 = iVar16 + 1;
  }
  iVar15 = 0;
  if (cVar1 == '\x03') {
    for (iVar14 = 1; iVar14 < (int)uVar12; iVar14 = iVar14 << 1) {
      iVar15 = iVar15 + 1;
    }
    iVar17 = iVar10 * iVar14;
    local_34 = uVar12;
  }
  else {
    iVar17 = 0;
    iVar14 = 0;
    local_34 = 0;
  }
  iVar4 = FUN_ram_02d8efcc(0,uVar13,iVar11,iVar4 << 3,uVar13,iVar10);
  iVar5 = FUN_ram_02d8efcc(0,0,iVar3,iVar5 << 3,uVar13,iVar10);
  if (*(char *)(param_1 + 0x2d5e0) == '\x03') {
    iVar8 = FUN_ram_02d8efcc(0,0,iVar11,iVar6,local_34,iVar14);
    iVar9 = FUN_ram_02d8efcc(0,uVar12,iVar3,iVar7,local_34,iVar14);
    iVar9 = iVar9 + iVar14 * 0x10;
  }
  else {
    iVar9 = 0;
    iVar8 = 0;
  }
  iVar3 = iVar3 + 0x100;
  iVar11 = iVar11 + 0x100;
  iVar2 = iVar4 + iVar10 * 0x10 + iVar2 * -8;
  if (*(char *)(param_1 + 0x2d5e0) == '\x03') {
    iVar6 = iVar8 + 0x100;
    iVar7 = iVar9 + 0x100;
    if (iVar15 < iVar16) {
      iVar10 = iVar10 / iVar14;
      iVar17 = iVar17 / iVar14;
      iVar14 = 1;
    }
    else {
      iVar14 = iVar14 / iVar10;
      iVar17 = iVar17 / iVar10;
      iVar10 = 1;
    }
  }
  else if (*(char *)(param_1 + 0x2d5e0) == '\x02') {
    iVar4 = iVar3 - (iVar5 + 0x100);
    *(int *)(param_1 + 0x2d4f0) = iVar10 * -0x210 + iVar10 * 2 * iVar11 + iVar2 + iVar4;
    *(int *)(param_1 + 0x2d500) = iVar10 * -0x210 + iVar10 * 2 * iVar3 + (iVar2 - iVar4);
    return 1;
  }
  *(int *)(param_1 + 0x2d4f0) =
       (iVar6 - iVar11) * iVar10 + iVar2 * iVar14 + iVar17 * -0x210 + iVar17 * 2 * iVar11;
  *(int *)(param_1 + 0x2d500) =
       iVar17 * -0x210 + iVar17 * 2 * iVar3 +
       iVar10 * (iVar7 - iVar3) + ((iVar5 + 0x100) - iVar3) * iVar14;
  return 1;
}
