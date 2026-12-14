// 功能：功能未能确认。读取 0x80201480 的字，写入 v1+0x0 指向的字节，按 v0 是否为零选择路径。
// 名称：FUN_80057fe4
// 地址：0x80057fe4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057fe4(void)

{
  if ((*pbRam80201480 & 1) != 0) {
    *pbRam80201480 = *pbRam80201480 | 1;
  }
  *pbRam80201480 = *pbRam80201480 | 2;
  return;
}
