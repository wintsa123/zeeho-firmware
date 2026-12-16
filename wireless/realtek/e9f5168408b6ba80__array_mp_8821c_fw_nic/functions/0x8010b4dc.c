// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x8003b4dc。
// 名称：FUN_8010b4dc
// 地址：0x8010b4dc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b4dc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b4dc(byte param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = puRam8003e8ec;
  *pbRam8003e8e8 = param_1 | *pbRam8003e8e8 & 0xf8;
  *puVar1 = param_2;
  return;
}
