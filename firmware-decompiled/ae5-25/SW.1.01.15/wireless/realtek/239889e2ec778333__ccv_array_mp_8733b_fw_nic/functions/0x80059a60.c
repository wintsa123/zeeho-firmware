// 功能：功能未能确认。读取 0x80206bc0 的字节，写入 v0+0x1a85 指向的字节，按 v1 是否为零选择路径，调用 0x8004b77c。
// 名称：FUN_80059a60
// 地址：0x80059a60
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059a60(void)

{
  FUN_8004b77c();
  if ((bRam80206bc0 & 2) != 0) {
    uRam80206bbd = 3;
  }
  return;
}
