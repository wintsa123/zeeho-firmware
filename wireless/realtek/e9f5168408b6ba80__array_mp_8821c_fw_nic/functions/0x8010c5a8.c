// 功能：按 0x8020837d 的五类取值和 0x8020837c 的控制位选择对应寄存器，更新单比特开关。
// 名称：FUN_8010c5a8
// 地址：0x8010c5a8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c5a8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010c5a8(void)

{
  byte *pbVar1;

  switch(uRam8020837d) {
  case 0:
    if ((bRam8020837c & 4) != 0) {
      *pbRam8003e2ec = *pbRam8003e2ec | 2;
      *pbRam8003e8e8 = *pbRam8003e8e8 & 0xf8;
      *puRam8003e94c = uRam80208380;
    }
    pbVar1 = pbRam8003e2ec;
    break;
  case 1:
    if ((bRam8020837c & 4) != 0) {
      *pbRam8003e2f0 = *pbRam8003e2f0 | 2;
      *pbRam8003e8e8 = *pbRam8003e8e8 & 0xf8 | 1;
      *puRam8003e94c = uRam80208380;
    }
    pbVar1 = pbRam8003e2f0;
    break;
  case 2:
    if ((bRam8020837c & 4) != 0) {
      *pbRam8003e2f4 = *pbRam8003e2f4 | 2;
      *pbRam8003e8e8 = *pbRam8003e8e8 & 0xf8 | 2;
      *puRam8003e94c = uRam80208380;
    }
    pbVar1 = pbRam8003e2f4;
    break;
  case 3:
    if ((bRam8020837c & 4) != 0) {
      *pbRam8003e2f8 = *pbRam8003e2f8 | 2;
      *pbRam8003e8e8 = *pbRam8003e8e8 & 0xf8 | 3;
      *puRam8003e94c = uRam80208380;
    }
    pbVar1 = pbRam8003e2f8;
    break;
  case 4:
    if ((bRam8020837c & 4) != 0) {
      *pbRam8003e2fc = *pbRam8003e2fc | 2;
      *pbRam8003e8e8 = *pbRam8003e8e8 & 0xf8 | 4;
      *puRam8003e94c = uRam80208380;
    }
    *pbRam8003e2fc = *pbRam8003e2fc | 1;
  default:
    return;
  }
  *pbVar1 = *pbVar1 | 1;
  return;
}
