// 功能：功能未能确认。读写 0x8020705a 的半字，向 0x80206dad 写入字节，比较 a0 与 1。
// 名称：FUN_800417a0
// 地址：0x800417a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800417a0(int param_1)

{
  if (param_1 == 1) {
    sRam8020705c = sRam8020705c + 1;
  }
  else {
    if (param_1 == 0) {
      sRam8020705a = sRam8020705a + 1;
      return;
    }
    if (param_1 != 2) {
      return;
    }
    sRam8020705e = sRam8020705e + 1;
  }
  bRam80206dad = bRam80206dad & 0xfe;
  return;
}
