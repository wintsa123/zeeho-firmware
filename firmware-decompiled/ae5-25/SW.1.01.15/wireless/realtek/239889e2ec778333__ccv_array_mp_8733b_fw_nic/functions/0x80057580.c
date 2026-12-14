// 功能：功能未能确认。向 0x80206be9 写入字节，向 0x80206c02 写入字节。
// 名称：FUN_80057580
// 地址：0x80057580
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057580(undefined1 *param_1)

{
  uRam80206be9 = *param_1;
  uRam80206bea = param_1[1];
  uRam80206bf5 = param_1[2];
  uRam80206bf6 = param_1[3];
  uRam80206c01 = param_1[4];
  uRam80206c02 = param_1[5];
  return;
}
