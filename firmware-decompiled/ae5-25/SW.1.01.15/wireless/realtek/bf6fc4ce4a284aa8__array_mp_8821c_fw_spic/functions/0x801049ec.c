// 功能：功能未能确认。读取 0x80204d31 的字节，按 a1 是否为零选择路径，调用 0x80105770。
// 名称：FUN_801049ec
// 地址：0x801049ec
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800349ec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801049ec(uint param_1)

{
  if ((uint)bRam80204d31 == (param_1 & 0xff)) {
    if ((((int)(bRam80204d30 >> 2 & 0x1f) >> (param_1 & 0x1f) & 1U) != 0) &&
       ((bRam80204d30 & 2) != 0)) {
      FUN_80105770(0);
    }
  }
  return;
}
