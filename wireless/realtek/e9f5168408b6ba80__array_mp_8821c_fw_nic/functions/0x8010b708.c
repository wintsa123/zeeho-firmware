// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x8003b708、0xf7ff。
// 名称：FUN_8010b708
// 地址：0x8010b708
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b708。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b708(void)

{
  ushort *puVar1;

  puVar1 = puRam8003e90c;
  *(undefined1 *)puRam8003e90c = uRam802060c4;
  *puRam8003e910 = uRam802060c6;
  *puVar1 = (bRam802060bc >> 1 & 1) << 0xb | *puVar1 & 0xf7ff;
  return;
}
