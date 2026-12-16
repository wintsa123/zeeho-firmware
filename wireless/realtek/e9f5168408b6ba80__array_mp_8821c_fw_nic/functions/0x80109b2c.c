// 功能：检查 (0x80207ee1 & 1) != 0，按结果决定是否调用 0x8003215c。
// 名称：FUN_80109b2c
// 地址：0x80109b2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039b2c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109b2c(undefined1 param_1)

{
  if ((bRam80207ee1 & 1) != 0) {
    FUN_8003215c(param_1);
  }
  return;
}
