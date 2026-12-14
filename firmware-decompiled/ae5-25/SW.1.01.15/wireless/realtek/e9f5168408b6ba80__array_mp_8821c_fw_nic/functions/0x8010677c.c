// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_800368c0，根据条件分支处理，包含循环遍历，使用常量 0x8003677c、0x700、0x400。
// 名称：FUN_8010677c
// 地址：0x8010677c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003677c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010677c(void)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  bVar1 = *pbRam8003e6d4;
  iVar4 = *piRam8003e6d8;
  if (iVar4 != *piRam8003e6dc) {
    uRam80200254 = uRam80200254 | 2;
    iVar7 = *piRam8003e6dc;
    while (uRam80100fc6 != 0x700) {
      uVar5 = (uint)(byte)uRam80100fc6;
      uVar6 = (uint)uRam80100fc6._1_1_;
      if (uVar5 - 1 == uVar6) break;
      if ((*(byte *)(iVar7 + iRam8003e6e0) & 0x7f) == 0) {
        if (uRam80100fc6 == 0x400) {
          return;
        }
        if (uVar5 - 4 == uVar6) {
          return;
        }
        if (uRam80100fc6 == 0x501) {
          return;
        }
        if (uRam80100fc6 == 0x602) {
          return;
        }
        if (uRam80100fc6 == 0x703) {
          return;
        }
        if (uRam80100fc6 == 0x500) {
          return;
        }
        if (uVar6 == uVar5 - 3) {
          return;
        }
        if (uRam80100fc6 == 0x601) {
          return;
        }
        if (uRam80100fc6 == 0x702) {
          return;
        }
        if (uRam80100fc6 == 0x600) {
          return;
        }
        if ((byte)uRam80100fc6 - 2 == (uint)uRam80100fc6._1_1_) {
          return;
        }
        if (uRam80100fc6 == 0x701) {
          return;
        }
        uVar2 = *(ushort *)(iVar7 + iRam8003e6e4);
LAB_800368c0:
        (*pcRam80207250)((uRam80100fc6._1_1_ + 0x76) * 0x20 + -0x7feffffa,iVar7 + iRam8003e6e0,
                         uVar2 & 0xff);
        uVar2 = uRam80100fc6;
        cVar3 = uRam80100fc6._1_1_ + '\x01';
        uRam80100fc6 = CONCAT11(cVar3,(byte)uRam80100fc6);
        if (cVar3 == '\b') {
          uRam80100fc6 = uVar2 & 0xff;
        }
      }
      else {
        if ((*(byte *)(iVar7 + iRam8003e6e0) & 0x7f) == 1) {
          uVar2 = *(ushort *)(iVar7 + iRam8003e6e4);
          goto LAB_800368c0;
        }
        *puRam8003e36c = *puRam8003e36c | uRam8003e3e4;
      }
      iVar8 = iVar7 + (0x10 << (bVar1 & 3) & 0xffU);
      if (*piRam8003e6e8 == iVar7) {
        iVar8 = *piRam8003e6ec;
      }
      *piRam8003e6dc = iVar8;
      iVar7 = iVar8;
      if (iVar8 == iVar4) {
        return;
      }
    }
    *puRam8003e36c = *puRam8003e36c | 0x100;
  }
  return;
}
