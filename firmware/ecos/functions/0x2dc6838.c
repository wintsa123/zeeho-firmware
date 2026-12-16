// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02d1a142、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc6838
// 地址：0x2dc6838
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6838(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8),0xffffffff);
  iVar3 = *(int *)(unaff_gp + -0x1e1a8);
  if (((int)(uint)*(byte *)(iVar3 + 0x7e) >> (*(byte *)(iVar3 + 0x7d) & 0x1f) & 1U) != 0) {
    uVar11 = (uint)*(ushort *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0x96);
    uVar5 = (uint)*(ushort *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0x9e);
    iVar12 = *(int *)(unaff_gp + -0xae8);
    iVar9 = (*(ushort *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0x9a) - uVar11) +
            ((*(ushort *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0xa2) - uVar5) + 1) * iVar12;
    uVar13 = iVar9 + 1;
    uVar5 = uVar11 + uVar5 * iVar12 + *(int *)(iVar3 + (*(byte *)(iVar3 + 0x7d) + 0x1c) * 4);
    FUN_ram_02d10b6c(uVar5,0,uVar13);
    uVar5 = uVar5 & 0xffffffe0;
    uVar11 = iVar9 + 0x21U & 0xffffffe0;
    if ((uint)(*(int *)(*(int *)(unaff_gp + -0x1e1a8) +
                       (*(byte *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d) + 0x1c) * 4) +
              iVar12 * *(int *)(unaff_gp + -0xaec)) < uVar5 + uVar11) {
      uVar11 = uVar13 & 0xffffffe0;
    }
    FUN_ram_02d1a142(uVar5,uVar11);
    iVar3 = *(int *)(unaff_gp + -0x1e1a8);
    *(byte *)(iVar3 + 0x7e) =
         *(byte *)(iVar3 + 0x7e) & ~(byte)(1 << (*(byte *)(iVar3 + 0x7d) & 0x1f));
  }
  iVar3 = *(int *)(unaff_gp + -0x1e1a8);
  uVar11 = (uint)*(ushort *)(iVar3 + 0x36);
  iVar9 = *(int *)(unaff_gp + -0xae8);
  uVar5 = (uint)*(ushort *)(iVar3 + 0x3a);
  if ((*(int *)(unaff_gp + -0x1fd80) < (int)uVar11) || (*(int *)(unaff_gp + -0x1fd84) < (int)uVar5))
  {
    *(int *)(unaff_gp + -0x1fd80) = iVar9;
    *(int *)(unaff_gp + -0x1fd84) = *(int *)(unaff_gp + -0xaec);
  }
  uVar13 = (int)(uVar11 * iVar9) / *(int *)(unaff_gp + -0x1fd80);
  uVar2 = (int)(*(int *)(unaff_gp + -0xaec) * uVar5) / *(int *)(unaff_gp + -0x1fd84);
  uVar7 = (uint)*(ushort *)(iVar3 + 0x38) + (uVar13 - uVar11);
  uVar6 = (uint)*(ushort *)(iVar3 + 0x3c) + (uVar2 - uVar5);
  uVar11 = ((uVar7 & 0xffff) - (uVar13 & 0xffff)) + 1;
  pbVar8 = *(byte **)(unaff_gp + -0xa7c);
  iVar3 = (uVar13 & 0xffff) + iVar9 * (uVar2 & 0xffff) +
          *(int *)(iVar3 + (*(byte *)(iVar3 + 0x7d) + 0x1c) * 4);
  uVar5 = uVar2;
  while ((uVar5 & 0xffff) <= (uVar6 & 0xffff)) {
    pbVar10 = pbVar8;
    for (uVar4 = 0; uVar4 != uVar11 >> 2; uVar4 = uVar4 + 1) {
      iVar12 = iVar3 + uVar4 * 4;
      *(byte *)(iVar3 + uVar4 * 4) = *pbVar10 >> 6;
      *(byte *)(iVar12 + 1) = *pbVar10 >> 4 & 3;
      *(byte *)(iVar12 + 2) = *pbVar10 >> 2 & 3;
      *(byte *)(iVar12 + 3) = *pbVar10 & 3;
      pbVar10 = pbVar10 + 1;
    }
    uVar5 = (uVar5 & 0xffff) + 1;
    pbVar8 = pbVar8 + (uVar11 >> 2);
    for (uVar4 = 0; uVar4 < (uVar11 & 3); uVar4 = uVar4 + 1) {
      *(byte *)(iVar3 + (uVar11 & 0xfffffffc) + uVar4) =
           (byte)((int)(uint)*pbVar8 >> ((~uVar4 & 3) << 1)) & 3;
    }
    if ((uVar11 & 3) != 0) {
      pbVar8 = pbVar8 + 1;
    }
    iVar3 = iVar3 + iVar9;
  }
  iVar3 = *(int *)(unaff_gp + -0x1e1a8);
  *(short *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0x96) = (short)uVar13;
  *(short *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0x9e) = (short)uVar2;
  *(short *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0x9a) = (short)uVar7;
  bVar1 = *(byte *)(iVar3 + 0x7d);
  *(short *)(iVar3 + (uint)*(byte *)(iVar3 + 0x7d) * 2 + 0xa2) = (short)uVar6;
  *(byte *)(iVar3 + 0x7e) = (byte)(1 << (bVar1 & 0x1f)) | *(byte *)(iVar3 + 0x7e);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0xa8),*(undefined1 *)(iVar3 + 0x7d));
  return;
}
