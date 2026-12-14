// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80038358。
// 名称：FUN_80108358
// 地址：0x80108358
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038358。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108358(uint param_1)

{
  uint uVar1;

  uVar1 = uRam802001f8 | param_1;
  uRam802001f8 = uVar1;
  *puRam8003e7a8 = param_1;
  *puRam8003e7ac = uVar1;
  return;
}
