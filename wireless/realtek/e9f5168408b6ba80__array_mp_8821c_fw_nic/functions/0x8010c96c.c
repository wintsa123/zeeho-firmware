// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010c870、FUN_801015b4、FUN_8010b1c8，操作全局量 LAB_8003c9d0，根据条件分支处理。
// 名称：FUN_8010c96c
// 地址：0x8010c96c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c96c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c96c(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((((bRam8020837c & 1) != 0) && (cRam80208396 != '\x04')) && (cRam80208397 != '\x02')) {
    if ((bRam8020837c & 2) == 0) {
      FUN_8010c870();
      if (cRam80208397 == '\b') {
        uVar2 = 0xc;
      }
      else {
        if (cRam80208397 != '\0') goto LAB_8003c9d0;
        uVar2 = 4;
      }
      (*pcRam80207428)(uVar2,0,uRam8020837d);
    }
    else {
      FUN_801015b4();
    }
  }
LAB_8003c9d0:
  if (((cRam80207eeb == '\0') && ((bRam802044d8 & 1) != 0)) && ((bRam8020837c & 1) != 0)) {
    if (cRam80100fd0 != -1) {
      cRam80100fd0 = cRam80100fd0 + -1;
      if (cRam80100fd0 == '\0') {
        bRam80100fcf = bRam80100fcf & 0xfe;
        bRam80100fce = bRam80100fce & 0x8f;
        uRam802044db = uRam8020453a;
        cRam802044dc = cRam80100fd0;
        FUN_8010b1c8(bRam80100fd2 & 0xf);
      }
    }
    (*pcRam802075e8)(2,bRam802044d8 >> 1 & 0xf);
    iVar1 = (*pcRam80207608)();
    if (iVar1 == 0) {
      (*pcRam802075f0)(6);
    }
  }
  return;
}
