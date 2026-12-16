// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80104238、0x1b00、0xffffffff。
// 名称：FUN_80034238
// 地址：0x80034238
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104238。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034238(void)

{
  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e498);
  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e49c);
  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e4a0);
  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e498);
  return;
}
