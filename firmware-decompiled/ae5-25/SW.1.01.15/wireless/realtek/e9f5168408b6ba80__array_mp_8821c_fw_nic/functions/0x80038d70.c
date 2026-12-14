// 功能：依据发送成功数、丢弃数和吞吐量评估速率试探结果。
// 名称：FUN_80038d70
// 地址：0x80038d70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80108d70。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80038d70(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;

  param_1 = param_1 & 0xff;
  iVar3 = param_1 * 0x52;
  uVar13 = *(ushort *)(iVar3 + -0x7fdffd6c) & 0xff;
  bVar1 = *(byte *)(param_1 * 0x20 + iRam8003e590);
  uVar14 = (uint)bVar1;
  uVar4 = uVar14 & 0x7f;
  uVar5 = (*(byte *)(param_1 * 0x20 + iRam8003e58c) & 0x18) >> 3;
  if (2 < *(ushort *)((param_1 + 0x1834) * 2 + -0x7fdffe38)) {
    if ((uRam80202e28 & 0x200) != 0) {
      FUN_800364d4(0x8003ef90);
    }
    FUN_80038538(param_1,1,1);
    FUN_80038bd4(param_1,0);
  }
  puVar6 = (ushort *)((param_1 + 0x1a34) * 2 + -0x7fdffe38);
  puVar7 = (ushort *)((param_1 + 0x19b4) * 2 + -0x7fdffe38);
  iVar8 = (*pcRam80207540)((uint)*puVar6 - (uint)*puVar7);
  puVar9 = (ushort *)((param_1 + 0x1b34) * 2 + -0x7fdffe38);
  uVar10 = (*pcRam80207540)((uint)*puVar9 - (uint)*puVar7);
  if ((uRam80202e28 & 0x200) != 0) {
    FUN_800364d4(0x8003f080,*puVar7,*puVar6,*(undefined2 *)((param_1 + 0x1ab4) * 2 + -0x7fdffe38),
                 *puVar9);
  }
  if ((uRam80202e28 & 0x200) != 0) {
    FUN_800364d4(0x8003f098,iVar8,uVar10,uVar5,uVar14);
  }
  if ((char)bVar1 < '\0') {
    uVar2 = *(ushort *)(uVar4 * 2 + -0x7fdf8444);
    uVar11 = (uint)uVar2 + (uint)(uVar2 >> 4) + (uint)(uVar2 >> 5) + (uint)(uVar2 >> 7) & 0xffff;
  }
  else {
    uVar11 = (uint)*(ushort *)(uVar4 * 2 + -0x7fdf8444);
  }
  if (*(char *)(iVar3 + -0x7fdffd54) < '\0') {
    uVar2 = *(ushort *)((*(byte *)(iVar3 + -0x7fdffd54) & 0x7f) * 2 + -0x7fdf8444);
    uVar12 = (uint)uVar2 + (uint)(uVar2 >> 4) + (uint)(uVar2 >> 5) + (uint)(uVar2 >> 7) & 0xffff;
  }
  else {
    uVar12 = (uint)*(ushort *)((*(byte *)(iVar3 + -0x7fdffd54) & 0x7f) * 2 + -0x7fdf8444);
  }
  uVar12 = uVar12 * (100 - uVar13) *
           ((-(uint)((*(byte *)(iVar3 + -0x7fdffd75) & 0xf0) == 0x10) & 5) + 100) <<
           (*(byte *)(iVar3 + -0x7fdffd72) & 3);
  uVar5 = (100 - iVar8) * 100 * uVar11 << uVar5;
  if ((uRam80202e28 & 0x200) != 0) {
    FUN_800364d4(0x8003f0b8,uVar13,iVar8);
  }
  if ((uRam80202e28 & 0x200) != 0) {
    FUN_800364d4(0x8003f0c4,*(undefined1 *)(iVar3 + -0x7fdffd54),uVar4);
  }
  if ((uRam80202e28 & 0x200) != 0) {
    FUN_800364d4(0x8003f0d0,uVar12 >> 10,uVar5 >> 10);
  }
  if ((uVar5 < uVar12) || (0x1d < uVar10)) {
    if ((*(byte *)(iVar3 + -0x7fdffd75) & 0xf0) == 0x10) {
      if ((uRam80202e28 & 0x200) != 0) {
        FUN_800364d4(0x8003f0dc);
      }
      if (0x1d < uVar10) {
        iVar8 = (*pcRam80207528)(uVar4);
        if (iVar8 == 0) {
          *(byte *)(iVar3 + -0x7fdffd53) = bVar1;
        }
        else {
          *(byte *)(iVar3 + -0x7fdffd52) = bVar1;
        }
      }
    }
    uVar15 = 0;
  }
  else {
    if ((uRam80202e28 & 0x200) != 0) {
      FUN_800364d4(0x8003f0e4,uVar14);
    }
    *(undefined1 *)(iVar3 + -0x7fdffd56) = 0;
    uVar15 = 1;
    if ((*(byte *)(iVar3 + -0x7fdffd75) & 0xf0) == 0x10) {
      *(byte *)(iVar3 + -0x7fdffd78) = *(byte *)(iVar3 + -0x7fdffd78) & 199 | 8;
    }
  }
  FUN_80038bd4(param_1,uVar15);
  return;
}
