// 功能：返回 0x802088a3 的原值作为缓冲区索引，原值为零时写 1，否则递减，供调用方按 0x200 字节步长换区。
// 名称：FUN_80100db8
// 地址：0x80100db8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030db8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uchar FUN_80100db8(void)

{
  uchar uVar1;

  uVar1 = uRam802088a3;
  if (uRam802088a3 == '\0') {
    uRam802088a3 = 1;
    return '\0';
  }
  uRam802088a3 = uRam802088a3 + 0xff;
  return uVar1;
}
