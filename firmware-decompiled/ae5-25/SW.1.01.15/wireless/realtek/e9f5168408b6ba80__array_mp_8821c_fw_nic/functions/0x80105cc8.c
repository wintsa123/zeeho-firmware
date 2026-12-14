// 功能：功能未能确认。读取 0x8003e688 的字，写入 v1+0x0 指向的字节，按 v0 是否为零选择路径。
// 名称：FUN_80105cc8
// 地址：0x80105cc8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035cc8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105cc8(char *param_1)

{
  if (*param_1 != '\0') {
    *pbRam8003e688 = *pbRam8003e688 | 0x18;
    return;
  }
  if ((bRam80204a8c & 8) == 0) {
    *pbRam8003e688 = *pbRam8003e688 & 0xe7;
  }
  return;
}
