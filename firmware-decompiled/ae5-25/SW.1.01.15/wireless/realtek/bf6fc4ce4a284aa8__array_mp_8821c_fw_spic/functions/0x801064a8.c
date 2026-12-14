// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x800364a8、0xfffffcff。
// 名称：FUN_801064a8
// 地址：0x801064a8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800364a8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801064a8(undefined1 param_1)

{
  undefined1 *puVar1;
  uint *puVar2;

  puVar2 = puRam80037564;
  puVar1 = puRam8003754c;
  *puRam8003754c = 0;
  *puVar2 = *puVar2 & 0xfffffcff;
  *puRam80037568 = 1;
  *puRam8003756c = 0;
  *puRam80037570 = param_1;
  *puVar1 = 1;
  return;
}
