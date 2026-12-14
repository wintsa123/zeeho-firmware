// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80033558、0x700、0x7feffffc。
// 名称：FUN_80103558
// 地址：0x80103558
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033558。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103558(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  uVar4 = *pbRam800373b4 & 0xf;
  if ((*pbRam800373b4 & 0xf) != 0) {
    uRam80200254 = uRam80200254 | 2;
  }
  uVar2 = (uint)(byte)uRam80100040;
  while( true ) {
    if (uVar4 == 0) {
      return;
    }
    if (uRam80100040 == 0x700) break;
    uVar9 = (uint)uRam80100040._1_1_;
    if (uVar9 == uVar2 - 1) break;
    if (((int)uVar4 >> (bRam80208902 & 0x1f) & 1U) == 0) {
      *puRam80037268 = *puRam80037268 | 2;
      *puRam800373b8 = (char)uVar4;
      *pbRam800373bc = bRam80208902;
      return;
    }
    puVar6 = (undefined1 *)(uVar9 * 8 + -0x7feffffc);
    iVar3 = 0;
    do {
      if (((iVar3 + (bRam80208902 + 0x74) * 4 & 0xff00) == 0x1000) ||
         ((iVar3 + (bRam80208902 + 0x74) * 4 & 0xff00) == 0)) {
        iVar7 = iRam80037228;
      }
      else {
        iVar7 = iRam8003722c;
      }
      *(undefined1 *)(uVar9 * 8 + iVar3 + -0x7ff00000) =
           *(undefined1 *)(iVar3 + (bRam80208902 + 0x74) * 4 + iVar7);
      if (((iVar3 + (bRam80208902 + 0x7c) * 4 & 0xff00) == 0x1000) ||
         ((iVar3 + (bRam80208902 + 0x7c) * 4 & 0xff00) == 0)) {
        iVar7 = iRam80037228;
      }
      else {
        iVar7 = iRam8003722c;
      }
      iVar8 = iVar3 + (bRam80208902 + 0x7c) * 4;
      iVar3 = iVar3 + 1;
      *puVar6 = *(undefined1 *)(iVar8 + iVar7);
      puVar6 = puVar6 + 1;
    } while (iVar3 != 4);
    uVar4 = uVar4 & ~(1 << (bRam80208902 & 0x1f));
    *pbRam800373b4 = (byte)(1 << (bRam80208902 & 0x1f));
    uVar1 = uRam80100040;
    bRam80208902 = bRam80208902 + 1 & 3;
    cVar5 = uRam80100040._1_1_ + '\x01';
    uRam80100040 = CONCAT11(cVar5,(byte)uRam80100040);
    if (cVar5 == '\b') {
      uRam80100040 = uVar1 & 0xff;
    }
  }
  *puRam80037268 = *puRam80037268 | 0x100;
  return;
}
