// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8003211c，根据条件分支处理，读写参数对象字段，使用常量 0x80031ff8、0x1450、0x802044b7。
// 名称：FUN_80101ff8
// 地址：0x80101ff8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031ff8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101ff8(uint param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  uVar4 = (param_1 & 0xff) >> 3;
  param_1 = param_1 & 7;
  uVar2 = uVar4 + 0x1450;
  if (param_2 == '\x01') {
    bVar1 = (byte)(1 << param_1);
    *(byte *)(uVar4 + 0x802044b7) = *(byte *)(uVar4 + 0x802044b7) | bVar1;
    if (((uVar2 & 0xff00) != 0x1000) && ((uVar2 & 0xff00) != 0)) {
      pbVar3 = (byte *)(uVar2 + iRam8003722c);
      bVar1 = *pbVar3 & ~bVar1;
LAB_8003211c:
      *pbVar3 = bVar1;
      return;
    }
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      bVar1 = *(byte *)(uVar2 + iRam80037228);
    }
    else {
      bVar1 = *(byte *)(uVar2 + iRam8003722c);
    }
    bVar1 = ~(byte)(1 << param_1) & bVar1;
  }
  else {
    bVar1 = (byte)(1 << param_1);
    *(byte *)(uVar4 + 0x802044b7) = ~bVar1 & *(byte *)(uVar4 + 0x802044b7);
    if (((uVar2 & 0xff00) != 0x1000) && ((uVar2 & 0xff00) != 0)) {
      pbVar3 = (byte *)(uVar2 + iRam8003722c);
      bVar1 = *pbVar3 | bVar1;
      goto LAB_8003211c;
    }
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      bVar1 = *(byte *)(uVar2 + iRam80037228);
    }
    else {
      bVar1 = *(byte *)(uVar2 + iRam8003722c);
    }
    bVar1 = (byte)(1 << param_1) | bVar1;
  }
  *(byte *)(uVar2 + iRam80037228) = bVar1;
  return;
}
