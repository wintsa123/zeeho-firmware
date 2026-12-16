// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80036144、0xf7ff。
// 名称：FUN_80106144
// 地址：0x80106144
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036144。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106144(void)

{
  ushort *puVar1;

  puVar1 = puRam8003753c;
  *(undefined1 *)puRam8003753c = uRam802060c4;
  *puRam80037540 = uRam802060c6;
  *puVar1 = (bRam802060bc >> 1 & 1) << 0xb | *puVar1 & 0xf7ff;
  return;
}
