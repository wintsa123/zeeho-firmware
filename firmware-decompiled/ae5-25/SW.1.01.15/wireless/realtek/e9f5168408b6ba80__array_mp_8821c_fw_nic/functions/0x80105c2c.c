// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80035c2c、0x35ad。
// 名称：FUN_80105c2c
// 地址：0x80105c2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035c2c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105c2c(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = pbRam8003e2c8;
  bVar1 = *param_1;
  bRam80204a8d = bRam80204a8d & 0xef | (bVar1 & 1) << 4;
  *pbRam8003e2c8 = *pbRam8003e2c8 & 0xfe;
  if (((bVar1 & 1) == 0) ||
     ((*pbRam8003e680 = *pbRam8003e680 & 0xf8 | 5, (*pbRam8003e684 & 0xf) == 4 &&
      (((bRam80204a8c & 8) != 0 || (sRam80204aa6 == 0x35ad)))))) {
    *pbVar2 = *pbVar2 & 0xfe;
  }
  else {
    *pbVar2 = *pbVar2 | 1;
  }
  return;
}
