// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfef6e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dff204
// 地址：0x2dff204
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dff204(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int unaff_gp;
  int local_34;

  local_34 = 0;
  FUN_ram_02dfef6e(&local_34);
  iVar10 = *(int *)(unaff_gp + -0x1e1b0);
  uVar5 = *(ushort *)(iVar10 + 0x3e);
  uVar6 = *(ushort *)(iVar10 + 0x40);
  uVar7 = *(ushort *)(iVar10 + 0x42);
  uVar8 = *(ushort *)(iVar10 + 0x44);
  uVar28 = (uint)*(byte *)(iVar10 + 0x48);
  uVar9 = *(ushort *)(iVar10 + 0x46);
  uVar27 = (uint)*(byte *)(iVar10 + 0x49);
  uVar26 = (uint)*(byte *)(iVar10 + 0x4a);
  uVar25 = (uint)*(byte *)(iVar10 + 0x4b);
  uVar24 = (uint)*(byte *)(iVar10 + 0x4c);
  uVar12 = (uint)*(byte *)(iVar10 + 0x4d);
  uVar22 = (uint)*(byte *)(iVar10 + 0x4e);
  uVar21 = (uint)*(byte *)(iVar10 + 0x4f);
  uVar20 = (uint)*(byte *)(iVar10 + 0x50);
  uVar23 = (uint)*(byte *)(iVar10 + 0x51);
  uVar17 = (uint)*(byte *)(iVar10 + 0x52);
  uVar19 = (uint)*(byte *)(iVar10 + 0x53);
  bVar1 = *(byte *)(iVar10 + 0x54);
  uVar16 = (uint)bVar1;
  bVar2 = *(byte *)(iVar10 + 0x55);
  uVar15 = (uint)bVar2;
  bVar3 = *(byte *)(iVar10 + 0x56);
  uVar18 = (uint)bVar3;
  bVar4 = *(byte *)(iVar10 + 0x57);
  uVar14 = (uint)bVar4;
  pcVar11 = (char *)(*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0x2c) +
                    (uint)*(ushort *)(*(int *)(unaff_gp + -0x1e1a8) + 0x18));
  pcVar13 = pcVar11 + 3;
  pcVar11[0x74] = -1;
  pcVar11[0x75] = -1;
  pcVar11[0x78] = '\x03';
  pcVar11[0x72] = '\0';
  pcVar11[0x73] = '\0';
  pcVar11[0x79] = *(char *)(unaff_gp + -0x1e368);
  do {
    *pcVar13 = '\0';
    pcVar13[-1] = '\0';
    pcVar13[-3] = '\0';
    pcVar13[-2] = '\0';
    pcVar13 = pcVar13 + 4;
  } while (pcVar13 != pcVar11 + 0x43);
  if (local_34 == 0) {
    uVar16 = 0;
  }
  *(uint *)(unaff_gp + 0x1d654) = uVar26 << 0x18 | uVar27 << 0x10 | uVar28 << 8 | uVar16;
  pcVar11[2] = (char)(uVar28 * 0x20e5 + uVar27 * 0x4083 + uVar26 * 0xc8b >> 0xf) + '\x10';
  *pcVar11 = (char)(uVar28 * -0x12f2 + uVar26 * 0x3831 + uVar27 * -0x253f >> 0xf) + -0x80;
  pcVar11[1] = (char)(uVar28 * 0x3831 + uVar27 * -0x2f1b + uVar26 * -0x917 >> 0xf) + -0x80;
  if (local_34 == 0) {
    uVar15 = 0xff;
  }
  *(uint *)(unaff_gp + 0x1d658) = uVar12 << 0x18 | uVar24 << 0x10 | uVar25 << 8 | uVar15;
  pcVar11[6] = (char)(uVar25 * 0x20e5 + uVar24 * 0x4083 + uVar12 * 0xc8b >> 0xf) + '\x10';
  pcVar11[4] = (char)(uVar25 * -0x12f2 + uVar12 * 0x3831 + uVar24 * -0x253f >> 0xf) + -0x80;
  pcVar11[5] = (char)(uVar25 * 0x3831 + uVar24 * -0x2f1b + uVar12 * -0x917 >> 0xf) + -0x80;
  if (local_34 == 0) {
    uVar18 = 0xff;
  }
  *(uint *)(unaff_gp + 0x1d65c) = uVar20 << 0x18 | uVar21 << 0x10 | uVar22 << 8 | uVar18;
  pcVar11[10] = (char)(uVar22 * 0x20e5 + uVar21 * 0x4083 + uVar20 * 0xc8b >> 0xf) + '\x10';
  pcVar11[8] = (char)(uVar22 * -0x12f2 + uVar20 * 0x3831 + uVar21 * -0x253f >> 0xf) + -0x80;
  pcVar11[9] = (char)(uVar22 * 0x3831 + uVar21 * -0x2f1b + uVar20 * -0x917 >> 0xf) + -0x80;
  if (local_34 == 0) {
    uVar14 = 0xff;
  }
  *(uint *)(unaff_gp + 0x1d660) = uVar19 << 0x18 | uVar17 << 0x10 | uVar23 << 8 | uVar14;
  pcVar11[3] = bVar1;
  pcVar11[0xe] = (char)(uVar23 * 0x20e5 + uVar17 * 0x4083 + uVar19 * 0xc8b >> 0xf) + '\x10';
  pcVar11[0xc] = (char)(uVar23 * -0x12f2 + uVar19 * 0x3831 + uVar17 * -0x253f >> 0xf) + -0x80;
  pcVar11[7] = bVar2;
  pcVar11[0xd] = (char)(uVar23 * 0x3831 + uVar17 * -0x2f1b + uVar19 * -0x917 >> 0xf) + -0x80;
  pcVar11[0xb] = bVar3;
  uVar16 = (uint)uVar9 +
           (*(ushort *)(pcVar11 + 0x40) & 0xff | (uint)*(ushort *)(pcVar11 + 0x40)) * 0x100;
  *(ushort *)(pcVar11 + 0x42) = (ushort)((uVar16 & 0xff) << 8) | (ushort)(uVar16 >> 8) & 0xff;
  pcVar11[0xf] = bVar4;
  pcVar11[0x52] = '2';
  pcVar11[0x53] = '\x10';
  if (local_34 == 1) {
    *(ushort *)(pcVar11 + 0x54) =
         (ushort)(bVar1 >> 4) << 8 | (ushort)(bVar2 >> 4) << 0xc | (ushort)bVar3 << 4 | bVar4 & 0xf0
    ;
  }
  else {
    pcVar11[0x54] = -1;
    pcVar11[0x55] = -0x10;
  }
  *(ushort *)(pcVar11 + 0x4e) = uVar5 << 8 | uVar5 >> 8;
  *(ushort *)(pcVar11 + 0x4a) = uVar6 << 8 | uVar6 >> 8;
  *(ushort *)(pcVar11 + 0x50) = uVar7 << 8 | uVar7 >> 8;
  *(ushort *)(pcVar11 + 0x4c) = uVar8 << 8 | uVar8 >> 8;
  return;
}
