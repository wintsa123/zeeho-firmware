// 功能：检查状态低四位后按五项表选择配置分支，更新选定窗口并响应后续状态。
// 名称：FUN_80103ce8
// 地址：0x80103ce8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033ce8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103ce8(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  iVar1 = (*pcRam80207578)(uRam80207ee5);
  if ((iVar1 != 1) || ((bRam8020453c & 0x7f) == 0)) goto LAB_80033f66;
  if ((bRam8020453d & 0xf) == 1) {
    switch(param_1) {
    case 0:
      bRam8020454b = *pbRam8003e390;
      pbVar4 = pbRam8003e394;
      break;
    case 1:
      bRam8020454b = *pbRam8003e398;
      pbVar4 = pbRam8003e39c;
      break;
    case 2:
      bRam8020454b = *pbRam8003e3a0;
      pbVar4 = pbRam8003e3a4;
      break;
    case 3:
      bRam8020454b = *pbRam8003e3a8;
      pbVar4 = pbRam8003e3ac;
      break;
    case 4:
      bRam8020454b = *pbRam8003e3b0;
      pbVar4 = pbRam8003e3b4;
      break;
    default:
      goto LAB_80033de8;
    }
    bRam8020454a = *pbVar4;
LAB_80033de8:
    if (bRam8020454b == 0) {
      bRam8020454b = bRam8020454a;
    }
  }
  FUN_801026fc(param_1);
  uRam8020454d = 0;
  uRam8020454e = 0;
  *psRam8003e3b8 = *psRam8003e3b8 + 1;
  *puRam8003e338 = uRam80204552;
  *puRam8003e3bc = 0;
  *puRam8003e348 = 2;
  bRam80204545 = bRam80204545 & 0xed;
  if (((bRam802044d2 & 1) == 0) && ((bRam8020837c & 1) == 0)) {
    FUN_80103b5c(param_1);
  }
  else {
    FUN_80101418(param_1);
  }
  if ((bRam80204541 & 0x40) != 0) {
    if ((bRam80204542 & 0x10) == 0) {
      if (bRam8020454b == bRam8020454a) {
        bRam80204542 = bRam80204542 | 0x10;
        FUN_8010b4dc(param_1);
        FUN_8010b1a0(param_1);
        iVar1 = FUN_801029e8();
        if (iVar1 == 0) {
          FUN_8010b27c(param_1);
          FUN_8010b260(param_1);
        }
        bRam8020454b = bRam8020454b - 1;
      }
    }
    else if (((((bRam8020453d & 0xf) == 1) && (uVar2 = (uint)bRam8020454b, bRam8020454a != uVar2))
             && (uVar3 = FUN_8010b4b0(param_1), uVar3 != uVar2)) && ((bRam80204541 & 0x20) != 0)) {
      bRam80204542 = bRam80204542 & 0xef;
      FUN_8010b238(param_1);
      FUN_8010b1e4(param_1);
      FUN_8010b1c8(param_1);
    }
  }
  uRam802045aa = 1;
  bRam80204541 = bRam80204541 | 0x20;
LAB_80033f66:
  if (((bRam802044d2 & 2) == 0) || ((bRam8020837c & 2) == 0)) {
    bRam80204541 = bRam80204541 | 0x20;
  }
  return;
}
