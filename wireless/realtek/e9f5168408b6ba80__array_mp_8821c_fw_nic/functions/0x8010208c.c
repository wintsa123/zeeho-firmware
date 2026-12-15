// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8003208c、0x1450、0x802044b7。
// 名称：FUN_8010208c
// 地址：0x8010208c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003208c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010208c(uint param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = (param_1 & 0xff) >> 3;
  uVar3 = param_1 & 7;
  uVar2 = uVar4 + 0x1450;
  if (param_2 == '\x01') {
    bVar1 = (byte)(1 << uVar3);
    *(byte *)(uVar4 + 0x802044b7) = *(byte *)(uVar4 + 0x802044b7) | bVar1;
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
        bVar1 = *(byte *)(uVar2 + iRam8003e2e0);
      }
      else {
        bVar1 = *(byte *)(uVar2 + iRam8003e2e4);
      }
      *(byte *)(uVar2 + iRam8003e2e0) = ~(byte)(1 << uVar3) & bVar1;
    }
    else {
      *(byte *)(uVar2 + iRam8003e2e4) = *(byte *)(uVar2 + iRam8003e2e4) & ~bVar1;
    }
    if ((param_1 & 0xff) == (uint)bRam80207ee5) {
      uRam80204548 = (ushort)((uint)*puRam8003e2e8 >> 0x10) & 0xfff;
    }
  }
  else {
    bVar1 = (byte)(1 << uVar3);
    *(byte *)(uVar4 + 0x802044b7) = ~bVar1 & *(byte *)(uVar4 + 0x802044b7);
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
        bVar1 = *(byte *)(uVar2 + iRam8003e2e0);
      }
      else {
        bVar1 = *(byte *)(uVar2 + iRam8003e2e4);
      }
      *(byte *)(uVar2 + iRam8003e2e0) = (byte)(1 << uVar3) | bVar1;
    }
    else {
      *(byte *)(uVar2 + iRam8003e2e4) = *(byte *)(uVar2 + iRam8003e2e4) | bVar1;
    }
  }
  return;
}
