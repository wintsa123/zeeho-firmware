// 功能：功能未能确认。读写 0x80204a85 的字节，按 v1 是否为零选择路径，经 0x80207364 回调。
// 名称：FUN_80105d44
// 地址：0x80105d44
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035d44。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105d44(byte *param_1)

{
  bRam80204a85 = bRam80204a85 & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *puRam8003e68c = (byte)*puRam8003e68c & 0xffffff1b | 0xa4;
    *puRam8003e690 = (uint)(byte)*puRam8003e690;
    *puRam8003e694 = 0x1255;
    (*pcRam80207364)(1);
    *puRam8003e67c = *puRam8003e67c | 3;
    *puRam8003e698 = *puRam8003e698 & 0xfffff5ff;
    *puRam8003e69c = *puRam8003e69c & 0xffffff7f;
    *puRam8003e6a0 = *puRam8003e6a0 & uRam8003e6a4;
  }
  return;
}
