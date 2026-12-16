// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8005811c、FUN_80046634、FUN_80046778，操作全局量 LAB_80056eb4、LAB_80056fe8，根据条件分支处理。
// 名称：FUN_80056e24
// 地址：0x80056e24
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056e24(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte abStack_10 [12];

  cRam8020467d = cRam8020467d + '\x01';
  if (bRam802070a8 == 0x27) {
    uVar1 = 2;
    cRam80204680 = cRam80204680 + '\x01';
    goto LAB_80056eb4;
  }
  if (bRam802070a8 < 0x28) {
    if (bRam802070a8 == 0x23) {
      uVar1 = 1;
      cRam8020467f = cRam8020467f + '\x01';
    }
    else {
      if (bRam802070a8 != 0x24) {
        if (bRam802070a8 == 0x15) {
          cRam8020467e = cRam8020467e + '\x01';
          FUN_8005811c(bRam802070aa);
          return;
        }
        goto LAB_80056fe8;
      }
      uVar1 = 6;
      cRam8020467f = cRam8020467f + '\x01';
    }
    goto LAB_80056eb4;
  }
  if (bRam802070a8 == 0x34) {
    uVar1 = 1;
    if ((bRam802070aa & 1) == 0) {
      uVar2 = 0;
      uVar1 = 4;
      cRam80204692 = cRam80204692 + '\x01';
    }
    else {
      cRam80204691 = cRam80204691 + '\x01';
      uVar2 = 1;
      if ((bRam80207075 & 8) != 0) {
        cRam80204694 = cRam80204694 + '\x01';
        uRam802046a8 = uRam802046a8 | 1;
        FUN_80046634(3,2,0,0);
        goto LAB_80056fdc;
      }
    }
    FUN_80046778(uVar2,uVar1);
  }
  else {
    if (bRam802070a8 < 0x35) {
      if (bRam802070a8 == 0x30) {
        cRam80204681 = cRam80204681 + '\x01';
        (*pcRam80200694)(1,0,0);
        return;
      }
LAB_80056fe8:
      abStack_10[0] = bRam802070a8;
      FUN_80046634(6,3,abStack_10,1);
      return;
    }
    if (bRam802070a8 == 0x39) {
      cRam80204682 = cRam80204682 + '\x01';
      if ((bRam802051ef & 1) == 0) {
        return;
      }
      if ((bRam802051f3 & 4) == 0) {
        return;
      }
      if ((bRam80207074 & 0x80) == 0) {
        return;
      }
      cRam80207098 = cRam80207098 + '\x01';
      if (((bRam802051f1 & 4) != 0) && ((bRam80207075 & 0x10) != 0)) {
        bRam80207074 = bRam80207074 & 0x7f;
        return;
      }
      if (cRam80207077 != '\0') {
        return;
      }
      bRam80207074 = bRam80207074 & 0x7f;
      if ((bRam802051f3 & 4) == 0) {
        return;
      }
      (*pcRam802006f8)();
      return;
    }
    if (bRam802070a8 != 0x41) goto LAB_80056fe8;
    cRam80204695 = cRam80204695 + '\x01';
  }
LAB_80056fdc:
  uVar1 = 3;
LAB_80056eb4:
  (*pcRam8020068c)(uVar1);
  return;
}
