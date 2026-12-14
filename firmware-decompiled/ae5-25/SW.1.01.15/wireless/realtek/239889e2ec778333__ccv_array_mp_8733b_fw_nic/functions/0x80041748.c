// 功能：功能未能确认。读写 0x80207062 的半字，向 0x80206dad 写入字节，比较 a0 与 1。
// 名称：FUN_80041748
// 地址：0x80041748
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041748(int param_1)

{
  if (param_1 == 1) {
    sRam80207064 = sRam80207064 + 1;
  }
  else {
    if (param_1 == 0) {
      sRam80207062 = sRam80207062 + 1;
      return;
    }
    if (param_1 != 2) {
      return;
    }
    sRam80207066 = sRam80207066 + 1;
  }
  bRam80206dad = bRam80206dad & 0xfd;
  return;
}
