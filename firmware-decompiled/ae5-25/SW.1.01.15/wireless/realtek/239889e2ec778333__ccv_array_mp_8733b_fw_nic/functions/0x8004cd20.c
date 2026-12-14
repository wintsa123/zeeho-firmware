// 功能：功能未能确认。读取 0x80201ae0 的字，写入 a0+0x0 指向的字节。
// 名称：FUN_8004cd20
// 地址：0x8004cd20
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cd20(void)

{
  *pbRam80201ae0 = *pbRam80201ae0 | 0x20;
  *pbRam80201ae4 = *pbRam80201ae4 | 8;
  return;
}
