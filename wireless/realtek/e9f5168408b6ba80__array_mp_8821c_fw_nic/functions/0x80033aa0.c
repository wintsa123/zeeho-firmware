// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a7a4、FUN_8010845c、FUN_8010a7f0，根据条件分支处理。
// 名称：FUN_80033aa0
// 地址：0x80033aa0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103aa0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033aa0(void)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;

  bVar4 = bRam80204a70;
  if ((bRam80204a70 & 1) != 0) {
    if ((bRam80204a8c & 0x10) == 0) {
      if (((bRam80204a74 & 0x40) != 0) && (iVar1 = (*pcRam80207380)(), iVar1 == 0)) {
        return;
      }
      if (5 < bRam80204a91) {
        return;
      }
      uVar2 = 1 << ((int)(char)bRam80204a91 & 0x1fU);
      if ((uVar2 & 0x24) == 0) {
        if ((uVar2 & 0x12) == 0) {
          if ((uVar2 & 9) == 0) {
            return;
          }
          if ((bRam80207dd3 & 1) == 0) {
            FUN_8010a7a4(0x80103bc1);
          }
          bRam80204a8c = bRam80204a8c | 0x80;
          pcVar3 = pcRam80207390;
        }
        else {
          pcVar3 = pcRam80207394;
        }
      }
      else {
        if (((bVar4 & 0x30) != 0x20) && (bVar4 = bRam80207dd3 & 1, (bRam80207dd3 & 1) == 0)) {
          FUN_8010845c(1,uRam8003e350);
          bRam80207dd3 = bRam80207dd3 & 1;
          FUN_8010a7f0(0x80103bc1,0,5,1,bVar4);
          return;
        }
        pcVar3 = pcRam80207398;
      }
    }
    else {
      pcVar3 = pcRam802073ac;
    }
    (*pcVar3)();
  }
  return;
}
