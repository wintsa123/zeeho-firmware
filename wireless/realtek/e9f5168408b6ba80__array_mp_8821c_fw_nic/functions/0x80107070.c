// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010208c、FUN_8010b5bc、FUN_801034fc、FUN_8010a4fc、FUN_8010a580，根据条件分支处理，包含循环遍历。
// 名称：FUN_80107070
// 地址：0x80107070
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037070。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107070(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;

  *puRam8003e2b0 = 0x80037071;
  bVar1 = param_1[1];
  bVar2 = bVar1;
  if ((*param_1 & 2) != 0) {
    bVar2 = param_1[2];
  }
  for (bVar6 = bVar1; bVar6 <= bVar2; bVar6 = bVar6 + 1) {
    FUN_8010208c(bVar6,*param_1 & 1);
    iVar4 = (*pcRam80207578)(bVar6);
    if (iVar4 == 0) {
      pcVar3 = pcRam80207574;
    }
    else {
      pcVar3 = pcRam80207570;
    }
    (*pcVar3)(bVar6);
  }
  if ((bVar1 == bRam80207ee5) && (iVar4 = (*pcRam80207578)(), iVar4 == 0)) {
    FUN_8010b5bc();
    FUN_801034fc(bRam8020453f >> 5);
    bRam80204541 = bRam80204541 & 0xfb;
    bRam80204542 = bRam80204542 & 0xfc;
  }
  if ((cRam802061d0 == '\0') && ((*param_1 & 4) != 0)) {
    do {
      *puRam8003e5a4 = 0;
      *puRam8003e2b0 = uRam8003e748;
    } while( true );
  }
  if ((*param_1 >> 4 == 5) && (cRam802061d2 == '\0')) {
    do {
      *puRam8003e5a4 = 0;
      *puRam8003e2b0 = uRam8003e74c;
    } while( true );
  }
  uVar5 = param_1[3] & 7;
  if ((*param_1 & 1) == 0) {
    bRam80204d30 = bRam80204d30 & 0x83 | (byte)((bRam80204d30 >> 2 & 0x1f & ~(1 << uVar5)) << 2);
    if (uVar5 == bRam80207ee4) {
      bRam80204d31 = 0xff;
    }
  }
  else {
    bRam80204d30 = bRam80204d30 & 0x83 |
                   (byte)((1 << uVar5 & 0x1fU | bRam80204d30 >> 2 & 0x1f) << 2);
    if (uVar5 == bRam80207ee4) {
      bRam80204d31 = bRam80207ee4;
    }
  }
  if ((bRam80204d30 & 2) != 0) {
    bRam80204d30 = bRam80204d30 & 0xfd;
    iVar4 = FUN_8010a4fc();
    if (iRam80207ddc != iVar4) {
      FUN_8010a580(iVar4);
    }
    bRam80204d30 = bRam80204d30 | 2;
  }
  return;
}
