// 功能：功能未能确认。读取 0x80201af4 的字，写入 v1+0x0 指向的字，调用 0x8004c2ac。
// 名称：FUN_8004c5d8
// 地址：0x8004c5d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c5d8(void)

{
  FUN_8004c2ac();
  *puRam80201af4 = (ushort)*puRam80201af4 | uRam80201d40;
  return;
}
