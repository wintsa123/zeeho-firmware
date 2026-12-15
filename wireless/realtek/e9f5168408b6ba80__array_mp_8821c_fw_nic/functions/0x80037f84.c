// 功能：按可用索引遍历 0x52 字节记录，匹配固定速率条件时读取带宽与速率字段并更新对应状态位。
// 名称：FUN_80037f84
// 地址：0x80037f84
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107f84。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037f84(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  bVar1 = *pbRam8003e5d4;
  bRam80202cc3 = bRam80202cc3 & 0xfb | (*pbRam8003e5bc >> 5 & 1) << 2;
  do {
    iVar5 = (*pcRam80207578)(uVar6);
    if (iVar5 != 0) {
      iVar5 = uVar6 * 0x52;
      if (((bRam80202cc3 & 4) != 0) && (bVar1 == uVar6)) {
        uVar2 = *puRam8003e5d8;
        uVar3 = *puRam8003e5dc;
        if ((uRam80202e28 & 0x10) != 0) {
          FUN_800364d4(0x8003ee74,uVar6,uVar3,uVar2);
        }
        FUN_80037c00(uVar6,uVar2,0,uVar3);
      }
      if (*(char *)((uVar6 + 0x4a) * 8 + -0x7fdf8313) == '\0') {
        bVar4 = *(byte *)(iVar5 + -0x7fdffd71) | 0x80;
      }
      else {
        bVar4 = *(byte *)(iVar5 + -0x7fdffd71) & 0x7f;
      }
      *(byte *)(iVar5 + -0x7fdffd71) = bVar4;
      if ((uVar6 == 0) && ((uRam80202e28 & 0x10) != 0)) {
        FUN_800364d4(0x8003ee90,uRam80207f3d);
      }
      *(undefined1 *)((uVar6 + 0x4a) * 8 + -0x7fdf8313) = 0;
    }
    uVar6 = uVar6 + 1 & 0xff;
  } while (uVar6 != 0x80);
  FUN_80037abc();
  (*pcRam80207548)();
  FUN_800370cc();
  return;
}
