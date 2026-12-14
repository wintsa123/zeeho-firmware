// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010a0b4、FUN_8010a020。
// 名称：FUN_8010a1c8
// 地址：0x8010a1c8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a1c8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a1c8(void)

{
  FUN_8010a0b4();
  *pbRam8003e474 = *pbRam8003e474 & 0xef;
  FUN_8010a020(0);
  *puRam8003e7e0 = uRam80200200;
  bRam80204541 = bRam80204541 & 0x7f;
  return;
}
