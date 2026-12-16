// 功能：根据当前速率与带宽限制选择降速、调整保护间隔或降低带宽的路径。
// 名称：FUN_80038538
// 地址：0x80038538
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80108538。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80038538(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_38;
  byte abStack_37 [7];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;

  uStack_28 = param_1 & 0xff;
  iVar2 = uStack_28 * 0x52;
  uStack_2c = param_2 & 0xff;
  uStack_18 = param_3 & 0xff;
  bStack_38 = *(byte *)(uStack_28 * 0x20 + iRam8003e590);
  uStack_30 = (uint)*(byte *)(iVar2 + -0x7fdffd98);
  uStack_20 = (uint)*(byte *)(iVar2 + -0x7fdffd97);
  uVar4 = bStack_38 & 0x7f;
  bVar1 = *(byte *)(iVar2 + -0x7fdffd73);
  uStack_1c = (uint)bVar1;
  uStack_24 = bVar1 >> 4 & 3;
  abStack_37[0] = bVar1 >> 2 & 3;
  bVar1 = *(byte *)(iVar2 + -0x7fdffd72);
  *(undefined1 *)(iVar2 + -0x7fdffd93) = 0xff;
  *(undefined1 *)(iVar2 + -0x7fdffd92) = 0xff;
  *(undefined1 *)((uStack_28 + 0x4a) * 8 + -0x7fdf8312) = 0xff;
  *(undefined1 *)(uStack_28 * 8 + -0x7fdf80c1) = 0xff;
  *(byte *)(iVar2 + -0x7fdffd71) = *(byte *)(iVar2 + -0x7fdffd71) & 0xef;
  *(byte *)(iVar2 + -0x7fdffd72) = bVar1 & 0xe4 | abStack_37[0] | 0x80;
  if ((uRam80202e28 & 8) != 0) {
    FUN_800364d4(0x8003ef58,(uint)bStack_38,abStack_37[0],uStack_1c & 3);
  }
  if (uStack_30 < uVar4) {
    bStack_38 = (byte)uStack_30;
  }
  uStack_30 = 0;
  if (uStack_2c == 0) goto LAB_801086c0;
  *(byte *)(iVar2 + -0x7fdffd79) = bStack_38;
  iVar3 = FUN_800377dc(uStack_28,&bStack_38,abStack_37,2);
  if (iVar3 == 0) {
    iVar3 = (*pcRam80207568)(uStack_28,bStack_38);
    if (iVar3 != 0xff) {
      bStack_38 = (byte)iVar3;
      uStack_2c = uStack_2c - 1 & 0xff;
      if (uStack_2c == 0) goto LAB_801086bc;
    }
    uStack_30 = 0;
    if (uVar4 <= uStack_20) {
      bStack_38 = (byte)uStack_20;
      goto LAB_801086c0;
    }
    for (; uStack_30 < uStack_2c; uStack_30 = uStack_30 + 1 & 0xff) {
      uStack_1c = uVar4 - 0x54 & 0xff;
      while( true ) {
        bStack_38 = FUN_8003735c(uVar4,1,uStack_28,uStack_24);
        if (uVar4 <= uStack_20) break;
        if ((bStack_38 != 0xff) || (uVar4 = uVar4 - 1 & 0xff, uVar4 == uStack_1c))
        goto LAB_8010869e;
      }
      bStack_38 = (byte)uStack_20;
LAB_8010869e:
    }
  }
LAB_801086bc:
  uStack_30 = 1;
LAB_801086c0:
  if (uStack_18 == 1) {
    *(byte *)(iVar2 + -0x7fdffd72) = *(byte *)(iVar2 + -0x7fdffd72) & 0xe7;
    uStack_30 = 0;
  }
  if ((uRam80202e28 & 8) != 0) {
    FUN_800364d4(0x8003ef74,bStack_38,abStack_37[0]);
  }
  *(byte *)(iVar2 + -0x7fdffd75) = *(byte *)(iVar2 + -0x7fdffd75) & 0xf | 0x20;
  FUN_80037c00(uStack_28,bStack_38,uStack_30,abStack_37[0]);
  return;
}
