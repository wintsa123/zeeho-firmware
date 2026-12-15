// 功能：按标识配置速率表与带宽，处理禁用自适应、禁止升带宽、SGI 和 VHT 标志。
// 名称：FUN_80036c08
// 地址：0x80036c08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106c08。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036c08(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;

  uVar10 = (uint)*param_1;
  iVar3 = uVar10 * 0x52;
  uVar5 = (param_1[2] & 8) >> 3;
  bVar7 = param_1[2] & 0x80;
  bVar1 = *(byte *)(iVar3 + -0x7fdffd73);
  *(byte *)(iVar3 + -0x7fdffd73) = bVar1 & 0x7f | bVar7;
  bVar9 = param_1[2] & 0x40;
  *(byte *)(iVar3 + -0x7fdffd73) = bVar1 & 0x3f | bVar7 | bVar9;
  *(byte *)(iVar3 + -0x7fdffd94) = param_1[1] & 0x1f;
  bVar2 = param_1[1];
  bVar4 = param_1[2];
  *(byte *)(iVar3 + -0x7fdffd73) = bVar1 & 0x3c | bVar7 | bVar9 | bVar4 & 3;
  if (uVar5 == 0) {
    *(byte *)(iVar3 + -0x7fdffd73) =
         bVar1 & 0x30 | bVar7 | bVar9 | bVar4 & 3 | (param_1[2] & 3) << 2;
  }
  *(byte *)(iVar3 + -0x7fdffd72) = *(byte *)(iVar3 + -0x7fdffd72) & 0xfb | (param_1[1] >> 7) << 2;
  *(byte *)(iVar3 + -0x7fdffd73) = *(byte *)(iVar3 + -0x7fdffd73) & 0xcf | param_1[2] & 0x30;
  pbVar6 = (byte *)(uVar10 * 8 + iRam8003e598);
  param_1 = param_1 + 3;
  pbVar8 = (byte *)(uVar10 * 8 + iRam8003e59c);
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar6 = bVar1;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 != pbVar8);
  if ((uRam80202e28 & 2) != 0) {
    FUN_800364d4(0x8003ecdc,uVar10,*(byte *)(iVar3 + -0x7fdffd73) >> 7,
                 *(byte *)(iVar3 + -0x7fdffd73) >> 6 & 1,*(undefined1 *)(iVar3 + -0x7fdffd94));
  }
  if ((uRam80202e28 & 2) != 0) {
    bVar1 = *(byte *)(iVar3 + -0x7fdffd73);
    FUN_800364d4(0x8003ed00,bVar1 >> 2 & 3,bVar1 & 3,uVar5,*(byte *)(iVar3 + -0x7fdffd72) >> 2 & 1,
                 bVar1 >> 4 & 3);
  }
  if ((cRam802061d6 == '\x01') && (uRam8003e5a0 < *(uint *)(uVar10 * 8 + iRam8003e598))) {
    do {
      *puRam8003e5a4 = 0;
      *puRam8003e2b0 = uRam8003e5a8;
    } while( true );
  }
  bVar1 = *(byte *)(iVar3 + -0x7fdffd73) >> 2;
  bVar4 = bVar1 & 3;
  if (cRam802061d4 == '\x05') {
    if ((bVar1 & 3) != 0) {
      do {
        *puRam8003e5a4 = 0;
        *puRam8003e2b0 = uRam8003e5ac;
      } while( true );
    }
  }
  else if (cRam802061d4 == '\x06') {
    if (1 < bVar4) {
      do {
        *puRam8003e5a4 = 0;
        *puRam8003e2b0 = uRam8003e5b0;
      } while( true );
    }
  }
  else if ((cRam802061d4 == '\a') && (bVar4 == 3)) {
    do {
      *puRam8003e5a4 = 0;
      *puRam8003e2b0 = uRam8003e5b4;
    } while( true );
  }
  if ((cRam802061d7 == '\x02') && ((*(byte *)(iVar3 + -0x7fdffd73) >> 4 & 3) != 0)) {
    do {
      *puRam8003e5a4 = 0;
      *puRam8003e2b0 = uRam8003e5b8;
    } while( true );
  }
  uVar5 = (bVar2 & 0x60) >> 5;
  FUN_80037da4(uVar10);
  if (uVar5 != 0) {
    FUN_800390ac(uVar10,9 << (4 - uVar5 & 0x1f) & 0xff,*(byte *)(iVar3 + -0x7fdffd73) >> 2 & 3);
  }
  return;
}
