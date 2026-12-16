// 功能：第一参数为 0、1、2 时分别写入开关位及两个独立字节，在输出使能时把开关与低七位合并写出。
// 名称：FUN_80102394
// 地址：0x80102394
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032394。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102394(byte param_1,byte param_2)

{
  if (param_1 == 1) {
    bRam80204544 = param_2;
  }
  else if (param_1 == 0) {
    bRam80204541 = bRam80204541 & 0xfe | param_2 & 1;
  }
  else if (param_1 == 2) {
    bRam80204540 = param_2;
  }
  if ((*pbRam8003e31c & 0x10) != 0) {
    if (param_1 < 2) {
      *pbRam8003e320 = bRam80204541 << 7 | bRam80204544 & 0x7f;
      return;
    }
    if (param_1 != 2) {
      return;
    }
    *pbRam8003e324 = bRam80204540;
  }
  return;
}
