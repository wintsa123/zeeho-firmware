// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80032494，根据条件分支处理，读写参数对象字段，使用常量 0x80032434。
// 名称：FUN_80102434
// 地址：0x80102434
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032434。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102434(char param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;

  pbVar2 = (byte *)(param_2 + iRam80037240);
  *pbVar2 = *pbVar2 & 0x3f;
  if (param_1 == '\x01') {
    *(byte *)(param_2 + iRam80037244) = *(byte *)(param_2 + iRam80037244) | 0x10;
    bVar1 = *pbVar2;
    bVar3 = 0x80;
  }
  else {
    if (param_1 != '\0') goto LAB_80032494;
    *(byte *)(param_2 + iRam80037244) = *(byte *)(param_2 + iRam80037244) & 0xef;
    bVar1 = *pbVar2;
    bVar3 = 0x40;
  }
  *pbVar2 = bVar1 | bVar3;
LAB_80032494:
  *(uint *)(param_2 + iRam80037248) = (param_3 & 0xff) << 0x12 | *(uint *)(param_2 + iRam80037248);
  return;
}
