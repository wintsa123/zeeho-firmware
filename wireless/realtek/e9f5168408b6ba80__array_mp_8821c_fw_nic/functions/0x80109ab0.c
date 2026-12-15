// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80033744，根据条件分支处理。
// 名称：FUN_80109ab0
// 地址：0x80109ab0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039ab0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109ab0(void)

{
  if (((bRam80204a70 & 1) != 0) && ((bRam80207dd3 & 1) == 0)) {
    FUN_80033744();
  }
  return;
}
