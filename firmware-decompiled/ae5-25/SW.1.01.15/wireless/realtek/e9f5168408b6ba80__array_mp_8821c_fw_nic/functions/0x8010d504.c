// 功能：根据 0x8020837c 标志与两个阶段字段分派通知。两组均启用时更新延后处理标志并按 0x1e 字节步长检查记录。
// 名称：FUN_8010d504
// 地址：0x8010d504
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003d504。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010d504(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((((bRam8020837c & 1) != 0) && (cRam80208396 != '\x04')) && (cRam80208397 != '\x02')) {
    if ((bRam8020837c & 2) == 0) {
      if ((bRam8020837c & 0x80) == 0) {
        (*pcRam80207278)(0xff,0xff,0xff);
      }
      else {
        FUN_80101378(uRam8020837f);
      }
      FUN_801012d8();
      if (cRam80208397 == '\f') {
        uVar3 = 8;
      }
      else {
        if (cRam80208397 != '\x04') goto LAB_8003d59a;
        uVar3 = 0;
      }
      (*pcRam80207428)(uVar3,0,uRam8020837d);
    }
    else {
      FUN_801015b4();
    }
  }
LAB_8003d59a:
  if (((cRam80207eeb == '\0') && ((bRam802044d8 & 1) != 0)) && ((bRam8020837c & 1) != 0)) {
    if ((bRam80100fcf & 2) != 0) {
      bRam80100fcf = bRam80100fcf | 1;
      FUN_8010a7a4(0x801031f1);
      FUN_8010a7a4(uRam80207618);
      uVar1 = 0;
      while ((uVar1 < (bRam802044da & 0xf) && ((*(byte *)(uVar1 * 0x1e + -0x7fdfbb1f) & 7) != 2))) {
        uVar1 = uVar1 + 1 & 0xff;
      }
      bRam802044d8 = bRam802044d8 & 0xe1 | (byte)((uVar1 & 0xf) << 1);
      FUN_8010b260(bRam80100fd2 & 0xf);
      bRam80100fcf = bRam80100fcf & 0xfd;
    }
    (*pcRam802075e8)(2,bRam802044d8 >> 1 & 0xf);
    iVar2 = (*pcRam80207608)();
    if (iVar2 == 0) {
      (*pcRam802075f0)(6);
    }
    (*pcRam802075f4)(((uRam80208384 >> 10) -
                     (*(byte *)(((bRam802044d8 >> 1 & 0xf) + 0x7e8) * 2 + -0x7feffffd) & 0xf)) -
                     ((int)(*pbRam8003e73c - 1) >> 5) & 0xff);
  }
  return;
}
