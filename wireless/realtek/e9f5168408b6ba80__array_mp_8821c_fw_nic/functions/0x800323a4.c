// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x801023a4、0x80101050、0xfff。
// 名称：FUN_800323a4
// 地址：0x800323a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801023a4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800323a4(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;

  uVar2 = *puRam8003e408;
  uRam802044e4 = (ushort)*param_1;
  pbVar9 = (byte *)0x80101050;
  uRam80204502 = (ushort)param_1[1];
  uRam80204520 = (ushort)param_1[2];
  bVar1 = param_1[3];
  bRam80100fce = bRam80100fce & 0x70 | param_1[3] << 7 | bVar1 >> 4;
  iVar8 = 0;
  do {
    for (uVar3 = 0; uVar3 < bVar1 >> 4; uVar3 = uVar3 + 1 & 0xff) {
      iVar6 = (uint)param_1[iVar8 + 4] + (uVar2 & 0xfff);
      *puRam8003e404 = (short)iVar6;
      iVar6 = iVar6 * 0x80;
      if (uVar3 == 0) {
        pbVar4 = (byte *)(iVar6 + iRam8003e6e0);
        iVar6 = iVar6 + 1;
        *pbVar9 = *pbVar4;
      }
      else if (uVar3 == 1) {
        iVar6 = iVar6 + 0x40;
      }
      puVar7 = (undefined1 *)(iVar6 + iRam8003e6e0);
      for (uVar5 = 0; uVar5 < *pbVar9; uVar5 = uVar5 + 1 & 0xff) {
        *(undefined1 *)(uVar3 * 0xc + iVar8 * 0x7c + uVar5 + -0x7fefefc8) = *puVar7;
        pbVar10 = puVar7 + 1;
        pbVar11 = puVar7 + 2;
        pbVar12 = puVar7 + 3;
        pbVar4 = puVar7 + 4;
        puVar7 = puVar7 + 5;
        *(uint *)((iVar8 * 0x1f + uVar3 * 0xc + uVar5 + 0x3f6) * 4 + -0x7ff00000) =
             (uint)*pbVar4 << 0x18 | (uint)*pbVar12 << 0x10 | (uint)*pbVar10 | (uint)*pbVar11 << 8;
      }
    }
    iVar8 = iVar8 + 1;
    pbVar9 = pbVar9 + 0x7c;
  } while (iVar8 != 2);
  return;
}
