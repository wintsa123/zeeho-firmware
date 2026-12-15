// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02e6c3c2、FUN_ram_02d136b8、FUN_ram_02d14ba8、FUN_ram_02d8efcc，操作全局量 LAB_ram_02d8f434，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8f1d2
// 地址：0x2d8f1d2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8f1d2(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  uint local_38;
  uint local_34;

  uVar13 = (uint)*(ushort *)(param_1 + 0x2d27c);
  local_34 = (uint)*(ushort *)(param_1 + 0x2d27e);
  bVar1 = *(byte *)(param_1 + 0x2d5af);
  uVar20 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d530));
  uVar20 = FUN_ram_02e6c3c2(uVar20,1);
  FUN_ram_02d136b8(uVar20,0,0x40240000);
  iVar3 = FUN_ram_02d14ba8();
  iVar17 = iVar3 * 8;
  uVar20 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d534));
  uVar20 = FUN_ram_02e6c3c2(uVar20,1);
  FUN_ram_02d136b8(uVar20,0,0x40240000);
  iVar4 = FUN_ram_02d14ba8();
  iVar4 = iVar4 * 8;
  uVar20 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d538));
  uVar20 = FUN_ram_02e6c3c2(uVar20,1);
  FUN_ram_02d136b8(uVar20,0,0x40240000);
  iVar5 = FUN_ram_02d14ba8();
  uVar20 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d53c));
  uVar20 = FUN_ram_02e6c3c2(uVar20,1);
  FUN_ram_02d136b8(uVar20,0,0x40240000);
  iVar6 = FUN_ram_02d14ba8();
  cVar2 = *(char *)(param_1 + 0x2d5e0);
  if (cVar2 == '\x03') {
    uVar20 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d540));
    uVar20 = FUN_ram_02e6c3c2(uVar20,1);
    FUN_ram_02d136b8(uVar20,0,0x40240000);
    iVar7 = FUN_ram_02d14ba8();
    uVar20 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d544));
    uVar20 = FUN_ram_02e6c3c2(uVar20,1);
    FUN_ram_02d136b8(uVar20,0,0x40240000);
    iVar8 = FUN_ram_02d14ba8();
    iVar7 = iVar7 << 3;
    iVar8 = iVar8 << 3;
  }
  else {
    iVar8 = 0;
    iVar7 = 0;
    local_34 = 0;
  }
  iVar14 = 0;
  for (iVar12 = 1; iVar12 < (int)uVar13; iVar12 = iVar12 << 1) {
    iVar14 = iVar14 + 1;
  }
  if (cVar2 == '\x03') {
    iVar19 = 0;
    for (iVar16 = 1; iVar16 < (int)local_34; iVar16 = iVar16 << 1) {
      iVar19 = iVar19 + 1;
    }
    iVar15 = iVar12 * iVar16;
    iVar18 = iVar14 + iVar19;
    local_38 = local_34;
  }
  else {
    iVar18 = 0;
    iVar19 = 0;
    iVar15 = 0;
    iVar16 = 0;
    local_38 = 0;
  }
  iVar5 = FUN_ram_02d8efcc(0,uVar13,iVar17,iVar5 << 3,uVar13,iVar12);
  iVar6 = FUN_ram_02d8efcc(0,0,iVar4,iVar6 << 3,uVar13,iVar12);
  if (*(char *)(param_1 + 0x2d5e0) == '\x03') {
    iVar9 = FUN_ram_02d8efcc(0,0,iVar17,iVar7,local_38,iVar16);
    iVar10 = FUN_ram_02d8efcc(0,local_34,iVar4,iVar8,local_38,iVar16);
    iVar10 = iVar10 + iVar16 * 0x10;
  }
  else {
    iVar10 = 0;
    iVar9 = 0;
  }
  iVar11 = iVar4 + 0x100;
  cVar2 = *(char *)(param_1 + 0x2d5e0);
  iVar3 = iVar5 + iVar12 * 0x10 + iVar3 * -8;
  if (cVar2 == '\x03') {
    iVar7 = iVar9 + 0x100;
    iVar8 = iVar10 + 0x100;
    if (iVar19 < iVar14) {
      iVar12 = iVar12 / iVar16;
      iVar15 = iVar15 / iVar16;
      iVar18 = iVar18 - iVar19;
      iVar16 = 1;
    }
    else {
      iVar16 = iVar16 / iVar12;
      iVar15 = iVar15 / iVar12;
      iVar18 = iVar18 - iVar14;
      iVar12 = 1;
    }
  }
  else if (cVar2 == '\x02') {
    iVar7 = iVar11 - (iVar6 + 0x100);
    iVar16 = -iVar7;
    iVar5 = iVar3;
    goto LAB_ram_02d8f434;
  }
  iVar3 = iVar3 * iVar16;
  iVar7 = (iVar7 - (iVar17 + 0x100)) * iVar12;
  iVar16 = ((iVar6 + 0x100) - iVar11) * iVar16;
  iVar5 = (iVar8 - iVar11) * iVar12;
  iVar14 = iVar18;
LAB_ram_02d8f434:
  iVar14 = (3 - (uint)bVar1) + iVar14;
  *(int *)(param_1 + 0x2d4e0) = iVar14;
  *(int *)(param_1 + 0x2d4e4) = iVar3;
  *(int *)(param_1 + 0x2d4e8) = iVar7;
  *(int *)(param_1 + 0x2d4f4) = iVar16;
  *(int *)(param_1 + 0x2d4f8) = iVar5;
  if (cVar2 == '\x02') {
    *(int *)(param_1 + 0x2d4ec) = iVar17 * iVar12;
    iVar15 = iVar12;
  }
  else {
    *(int *)(param_1 + 0x2d4ec) = iVar17 * iVar15;
  }
  *(int *)(param_1 + 0x2d4fc) = iVar4 * iVar15;
  *(int *)(param_1 + 0x2d504) = 1 << (iVar14 - 1U & 0x1f);
  return;
}
