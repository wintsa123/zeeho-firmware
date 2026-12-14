// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80036930、0x700、0x7feffffc。
// 名称：FUN_80106930
// 地址：0x80106930
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036930。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106930(void)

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

  uVar4 = *pbRam8003e6f0 & 0xf;
  if ((*pbRam8003e6f0 & 0xf) != 0) {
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
    if (((int)uVar4 >> (bRam802084ce & 0x1f) & 1U) == 0) {
      *puRam8003e36c = *puRam8003e36c | 2;
      *puRam8003e6f4 = (char)uVar4;
      *pbRam8003e6f8 = bRam802084ce;
      return;
    }
    puVar6 = (undefined1 *)(uVar9 * 8 + -0x7feffffc);
    iVar3 = 0;
    do {
      if (((iVar3 + (bRam802084ce + 0x74) * 4 & 0xff00) == 0x1000) ||
         ((iVar3 + (bRam802084ce + 0x74) * 4 & 0xff00) == 0)) {
        iVar7 = iRam8003e2e0;
      }
      else {
        iVar7 = iRam8003e2e4;
      }
      *(undefined1 *)(uVar9 * 8 + iVar3 + -0x7ff00000) =
           *(undefined1 *)(iVar3 + (bRam802084ce + 0x74) * 4 + iVar7);
      if (((iVar3 + (bRam802084ce + 0x7c) * 4 & 0xff00) == 0x1000) ||
         ((iVar3 + (bRam802084ce + 0x7c) * 4 & 0xff00) == 0)) {
        iVar7 = iRam8003e2e0;
      }
      else {
        iVar7 = iRam8003e2e4;
      }
      iVar8 = iVar3 + (bRam802084ce + 0x7c) * 4;
      iVar3 = iVar3 + 1;
      *puVar6 = *(undefined1 *)(iVar8 + iVar7);
      puVar6 = puVar6 + 1;
    } while (iVar3 != 4);
    uVar4 = uVar4 & ~(1 << (bRam802084ce & 0x1f));
    *pbRam8003e6f0 = (byte)(1 << (bRam802084ce & 0x1f));
    uVar1 = uRam80100040;
    bRam802084ce = bRam802084ce + 1 & 3;
    cVar5 = uRam80100040._1_1_ + '\x01';
    uRam80100040 = CONCAT11(cVar5,(byte)uRam80100040);
    if (cVar5 == '\b') {
      uRam80100040 = uVar1 & 0xff;
    }
  }
  *puRam8003e36c = *puRam8003e36c | 0x100;
  return;
}
