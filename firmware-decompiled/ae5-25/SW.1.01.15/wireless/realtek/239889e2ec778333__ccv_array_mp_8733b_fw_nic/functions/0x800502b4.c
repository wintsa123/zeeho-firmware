// 功能：功能未能确认。向 0x80207254 写入字节，向 0x8020725a 写入字节。
// 名称：FUN_800502b4
// 地址：0x800502b4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800502b4(undefined1 *param_1)

{
  uRam80207254 = *param_1;
  uRam80207249 = param_1[1];
  uRam80207253 = param_1[2];
  bRam8020725d = param_1[3] & 0xf;
  bRam8020725a = (byte)param_1[3] >> 4;
  return;
}
