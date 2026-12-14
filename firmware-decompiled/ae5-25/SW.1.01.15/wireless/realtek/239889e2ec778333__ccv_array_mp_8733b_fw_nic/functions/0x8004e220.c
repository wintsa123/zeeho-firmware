// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004e27e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8004e220
// 地址：0x8004e220
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e220(void)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  if ((uRam80206ba4 & 2) == 0) {
    uVar5 = *pbRam802014e4 & 0xf;
    if ((*pbRam802014e4 & 0xf) != 0) {
      uRam802051b8 = uRam802051b8 | 2;
    }
    uVar3 = (uint)(byte)uRam802052a6;
    while (uVar5 != 0) {
      if (uRam802052a6 == 0x700) {
LAB_8004e27e:
        *puRam80201840 = *puRam80201840 | 0x100;
        uRam80206ba4 = uRam80206ba4 | 0x100;
        return;
      }
      uVar11 = (uint)uRam802052a6._1_1_;
      if (uVar11 == uVar3 - 1) goto LAB_8004e27e;
      bVar7 = 0xff;
      if (((int)uVar5 >> (bRam80204874 & 0x1f) & 1U) == 0) {
        *puRam80201840 = *puRam80201840 | 2;
        if ((((bRam80204874 + 0x74) * 4 & 0xff00) == 0x1000) ||
           (((bRam80204874 + 0x74) * 4 & 0xff00) == 0)) {
          bVar2 = 0xff;
          bVar7 = *(byte *)(((uint)bRam80204874 + iRam80201a78) * 4);
        }
        else {
          bVar2 = *(byte *)(((uint)bRam80204874 + iRam80201a7c) * 4);
        }
        if (((uint)bRam80204874 * 4 + 0x1d1 & 0xff00) == 0) {
          iVar4 = iRam80201a80;
        }
        else {
          iVar4 = iRam80201a84;
        }
        uRam80206ba4 = uRam80206ba4 | 2;
        uRam80206bb0 = (char)uVar5;
        bRam80206bb1 = bRam80204874;
        bRam80206bb2 = bVar7 & bVar2;
        uRam80206bb3 = *(undefined1 *)((bRam80204874 + 0x74) * 4 + iVar4);
        return;
      }
      puVar8 = (undefined1 *)(uVar11 * 8 + -0x7fdfad96);
      iVar4 = 0;
      do {
        if (((iVar4 + (bRam80204874 + 0x74) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (bRam80204874 + 0x74) * 4 & 0xff00) == 0)) {
          iVar9 = iRam80201410;
        }
        else {
          iVar9 = iRam80201414;
        }
        *(undefined1 *)(uVar11 * 8 + iVar4 + -0x7fdfad9a) =
             *(undefined1 *)(iVar4 + (bRam80204874 + 0x74) * 4 + iVar9);
        if (((iVar4 + (bRam80204874 + 0x7c) * 4 & 0xff00) == 0x1000) ||
           ((iVar4 + (bRam80204874 + 0x7c) * 4 & 0xff00) == 0)) {
          iVar9 = iRam80201410;
        }
        else {
          iVar9 = iRam80201414;
        }
        iVar10 = iVar4 + (bRam80204874 + 0x7c) * 4;
        iVar4 = iVar4 + 1;
        *puVar8 = *(undefined1 *)(iVar10 + iVar9);
        puVar8 = puVar8 + 1;
      } while (iVar4 != 4);
      uVar5 = uVar5 & ~(1 << (bRam80204874 & 0x1f));
      *pbRam802014e4 = (byte)(1 << (bRam80204874 & 0x1f));
      uVar1 = uRam802052a6;
      bRam80204874 = bRam80204874 + 1 & 3;
      cVar6 = uRam802052a6._1_1_ + '\x01';
      uRam802052a6 = CONCAT11(cVar6,(byte)uRam802052a6);
      if (cVar6 == '\b') {
        uRam802052a6 = uVar1 & 0xff;
      }
    }
  }
  return;
}
