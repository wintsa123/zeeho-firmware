// 功能：功能未能确认。读写 0x80207042 的半字，向 0x80206d95 写入字节，比较 a0 与 1。
// 名称：FUN_800417a0
// 地址：0x800417a0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800417a0(int param_1)

{
  if (param_1 == 1) {
    sRam80207044 = sRam80207044 + 1;
  }
  else {
    if (param_1 == 0) {
      sRam80207042 = sRam80207042 + 1;
      return;
    }
    if (param_1 != 2) {
      return;
    }
    sRam80207046 = sRam80207046 + 1;
  }
  bRam80206d95 = bRam80206d95 & 0xfe;
  return;
}
