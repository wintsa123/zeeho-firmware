// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8005813c、FUN_80046634、FUN_80046778，操作全局量 LAB_80056ed4、LAB_80057008，根据条件分支处理。
// 名称：FUN_80056e44
// 地址：0x80056e44
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056e44(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte abStack_10 [12];

  cRam80204695 = cRam80204695 + '\x01';
  if (bRam802070c0 == 0x27) {
    uVar1 = 2;
    cRam80204698 = cRam80204698 + '\x01';
    goto LAB_80056ed4;
  }
  if (bRam802070c0 < 0x28) {
    if (bRam802070c0 == 0x23) {
      uVar1 = 1;
      cRam80204697 = cRam80204697 + '\x01';
    }
    else {
      if (bRam802070c0 != 0x24) {
        if (bRam802070c0 == 0x15) {
          cRam80204696 = cRam80204696 + '\x01';
          FUN_8005813c(bRam802070c2);
          return;
        }
        goto LAB_80057008;
      }
      uVar1 = 6;
      cRam80204697 = cRam80204697 + '\x01';
    }
    goto LAB_80056ed4;
  }
  if (bRam802070c0 == 0x34) {
    uVar1 = 1;
    if ((bRam802070c2 & 1) == 0) {
      uVar2 = 0;
      uVar1 = 4;
      cRam802046aa = cRam802046aa + '\x01';
    }
    else {
      cRam802046a9 = cRam802046a9 + '\x01';
      uVar2 = 1;
      if ((bRam8020708d & 8) != 0) {
        cRam802046ac = cRam802046ac + '\x01';
        uRam802046c0 = uRam802046c0 | 1;
        FUN_80046634(3,2,0,0);
        goto LAB_80056ffc;
      }
    }
    FUN_80046778(uVar2,uVar1);
  }
  else {
    if (bRam802070c0 < 0x35) {
      if (bRam802070c0 == 0x30) {
        cRam80204699 = cRam80204699 + '\x01';
        (*pcRam80200694)(1,0,0);
        return;
      }
LAB_80057008:
      abStack_10[0] = bRam802070c0;
      FUN_80046634(6,3,abStack_10,1);
      return;
    }
    if (bRam802070c0 == 0x39) {
      cRam8020469a = cRam8020469a + '\x01';
      if ((bRam80205207 & 1) == 0) {
        return;
      }
      if ((bRam8020520b & 4) == 0) {
        return;
      }
      if ((bRam8020708c & 0x80) == 0) {
        return;
      }
      cRam802070b0 = cRam802070b0 + '\x01';
      if (((bRam80205209 & 4) != 0) && ((bRam8020708d & 0x10) != 0)) {
        bRam8020708c = bRam8020708c & 0x7f;
        return;
      }
      if (cRam8020708f != '\0') {
        return;
      }
      bRam8020708c = bRam8020708c & 0x7f;
      if ((bRam8020520b & 4) == 0) {
        return;
      }
      (*pcRam802006f8)();
      return;
    }
    if (bRam802070c0 != 0x41) goto LAB_80057008;
    cRam802046ad = cRam802046ad + '\x01';
  }
LAB_80056ffc:
  uVar1 = 3;
LAB_80056ed4:
  (*pcRam8020068c)(uVar1);
  return;
}
