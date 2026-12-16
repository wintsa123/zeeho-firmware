// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80033fac，返回处理结果。
// 名称：FUN_80103fac
// 地址：0x80103fac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033fac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_80103fac(void)

{
  *pbRam80037408 = *pbRam80037408 & 0xc0;
  (*pcRam802074dc)(10);
  return *pbRam8003740c >> 7 ^ 1;
}
