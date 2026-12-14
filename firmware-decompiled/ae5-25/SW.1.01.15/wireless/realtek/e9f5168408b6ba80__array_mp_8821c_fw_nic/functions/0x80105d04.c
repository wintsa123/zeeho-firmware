// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80035d04。
// 名称：FUN_80105d04
// 地址：0x80105d04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035d04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105d04(byte *param_1)

{
  byte bVar1;

  bVar1 = (*param_1 & 1) << 3;
  bRam80204a8d = bRam80204a8d & 0xf7 | bVar1;
  if ((*param_1 & 1) == 0) {
    *pbRam8003e688 = bVar1;
    return;
  }
  *pbRam8003e688 = 0x18;
  return;
}
