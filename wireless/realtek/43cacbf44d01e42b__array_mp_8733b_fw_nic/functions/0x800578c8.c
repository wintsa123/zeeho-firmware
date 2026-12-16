// 功能：依次向地址 0x80207264 写入 0x80206a40，向地址 0x80207258 写入 0x80206a3c，向地址 0x80207254 写入 0x80206a44。
// 名称：FUN_800578c8
// 地址：0x800578c8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800578c8(void)

{
  uRam80207264 = 0x80206a40;
  uRam80207258 = 0x80206a3c;
  uRam80207254 = 0x80206a44;
  return;
}
