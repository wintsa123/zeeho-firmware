// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x8003b694、0x800、0xffbf。
// 名称：FUN_8010b694
// 地址：0x8010b694
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b694。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b694(void)

{
  ushort *puVar1;
  ushort *puVar2;

  puVar2 = puRam8003e910;
  puVar1 = puRam8003e90c;
  uRam802060c4 = (undefined1)*puRam8003e90c;
  bRam802060bc = bRam802060bc & 0xfd |
                 (byte)(((uint)((int)(*puRam8003e90c & 0x800) >> 8) >> 3) << 1);
  uRam802060c6 = *puRam8003e910;
  *puRam8003e90c = *puRam8003e90c & 0xffbf;
  *puVar1 = *puVar1 & 0xff7f;
  *puVar1 = *puVar1 & 0xf7ff;
  *puVar2 = *puVar2 | 0x120;
  return;
}
