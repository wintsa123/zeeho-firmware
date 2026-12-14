// 功能：功能未能确认。读取 0x8003e3ec 的字，写入 v1+0x0 指向的字节，比较 a0 与 1。
// 名称：FUN_8010484c
// 地址：0x8010484c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003484c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010484c(char param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;

  pbVar2 = (byte *)(param_2 + iRam8003e3ec);
  *pbVar2 = *pbVar2 & 0x3f;
  if (param_1 == '\x01') {
    *(byte *)(param_2 + iRam8003e3f0) = *(byte *)(param_2 + iRam8003e3f0) | 0x10;
    bVar1 = *pbVar2;
    bVar3 = 0x80;
  }
  else {
    if (param_1 != '\0') goto LAB_800348ac;
    *(byte *)(param_2 + iRam8003e3f0) = *(byte *)(param_2 + iRam8003e3f0) & 0xef;
    bVar1 = *pbVar2;
    bVar3 = 0x40;
  }
  *pbVar2 = bVar1 | bVar3;
LAB_800348ac:
  *(uint *)(param_2 + iRam8003e3f4) = (param_3 & 0xff) << 0x12 | *(uint *)(param_2 + iRam8003e3f4);
  return;
}
