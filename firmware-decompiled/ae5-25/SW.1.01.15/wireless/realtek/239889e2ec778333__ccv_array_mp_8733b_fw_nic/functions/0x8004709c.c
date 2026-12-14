// 功能：功能未能确认。读取 0x80201a10 的字，写入 v0+0x0 指向的字节，比较 v0 与 1。
// 名称：FUN_8004709c
// 地址：0x8004709c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004709c(char param_1)

{
  if (param_1 == '\0') {
    *puRam80201a10 = 1;
    return;
  }
  if (param_1 == '\x01') {
    *puRam80201a10 = 0xd;
  }
  return;
}
