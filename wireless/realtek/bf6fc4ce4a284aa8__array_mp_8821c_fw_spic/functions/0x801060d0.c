// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x800360d0、0x800、0xffbf。
// 名称：FUN_801060d0
// 地址：0x801060d0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800360d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801060d0(void)

{
  ushort *puVar1;
  ushort *puVar2;

  puVar2 = puRam80037540;
  puVar1 = puRam8003753c;
  uRam802060c4 = (undefined1)*puRam8003753c;
  bRam802060bc = bRam802060bc & 0xfd |
                 (byte)(((uint)((int)(*puRam8003753c & 0x800) >> 8) >> 3) << 1);
  uRam802060c6 = *puRam80037540;
  *puRam8003753c = *puRam8003753c & 0xffbf;
  *puVar1 = *puVar1 & 0xff7f;
  *puVar1 = *puVar1 & 0xf7ff;
  *puVar2 = *puVar2 | 0x120;
  return;
}
