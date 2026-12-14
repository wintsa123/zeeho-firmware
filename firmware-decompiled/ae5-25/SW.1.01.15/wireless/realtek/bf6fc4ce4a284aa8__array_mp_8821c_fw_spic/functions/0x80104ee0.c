// 功能：功能未能确认。向 0x802088a0 写入字节，调用 0x801026d8。
// 名称：FUN_80104ee0
// 地址：0x80104ee0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034ee0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104ee0(void)

{
  uRam802088a0 = FUN_801026d8(0,0xff7e);
  return;
}
