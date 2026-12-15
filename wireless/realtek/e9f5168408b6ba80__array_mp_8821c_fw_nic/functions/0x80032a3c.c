// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80102a3c、0x7fdfbb1f、0x7fdfbb20。
// 名称：FUN_80032a3c
// 地址：0x80032a3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102a3c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032a3c(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = bRam802044d8 >> 1 & 0xf;
  if ((bRam802044d8 & 1) != 0) {
    iVar3 = uVar6 * 0x1e;
    bVar4 = *(byte *)(iVar3 + -0x7fdfbb1f) & 7;
    if (cRam802044dc == '\x02') {
      if (bVar4 == 1) {
        uVar5 = bRam802044da & 0xf ^ uVar6 + 1;
        iVar2 = (uVar6 + 1 & (int)(-uVar5 | uVar5) >> 0x1f) * 0x1e;
        if (*(byte *)(iVar2 + -0x7fdfbb20) < 0x20) {
          uVar1 = *(ushort *)(iVar3 + -0x7fdfbb1c);
          iVar3 = (*(byte *)(iVar2 + -0x7fdfbb20) & 0x3f) << 10;
        }
        else {
          uVar1 = *(ushort *)(iVar3 + -0x7fdfbb1c);
          iVar3 = 0x7c00;
        }
        (*pcRam80207438)(uVar1 & 0xff,iVar3);
      }
      else if (((*(byte *)(iVar3 + -0x7fdfbb1f) & 7) != 0) && (3 < bVar4)) {
        return;
      }
      (*pcRam802075e8)(2,uVar6);
      iVar3 = (*pcRam80207608)();
      if (iVar3 == 0) {
        (*pcRam802075f0)(6);
      }
    }
    else if (cRam802044dc == '\x03') {
      cRam802044dc = '\0';
    }
    else if (cRam802044dc == '\x01') {
      (*pcRam80207610)();
    }
  }
  return;
}
