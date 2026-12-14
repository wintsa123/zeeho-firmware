// 功能：功能未能确认。读写 0x8020704a 的半字，向 0x80206d95 写入字节，比较 a0 与 1。
// 名称：FUN_80041748
// 地址：0x80041748
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041748(int param_1)

{
  if (param_1 == 1) {
    sRam8020704c = sRam8020704c + 1;
  }
  else {
    if (param_1 == 0) {
      sRam8020704a = sRam8020704a + 1;
      return;
    }
    if (param_1 != 2) {
      return;
    }
    sRam8020704e = sRam8020704e + 1;
  }
  bRam80206d95 = bRam80206d95 & 0xfd;
  return;
}
