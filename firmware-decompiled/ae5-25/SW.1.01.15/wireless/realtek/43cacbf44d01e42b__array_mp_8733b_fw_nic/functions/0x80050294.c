// 功能：功能未能确认。向 0x8020723c 写入字节，向 0x80207242 写入字节。
// 名称：FUN_80050294
// 地址：0x80050294
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050294(undefined1 *param_1)

{
  uRam8020723c = *param_1;
  uRam80207231 = param_1[1];
  uRam8020723b = param_1[2];
  bRam80207245 = param_1[3] & 0xf;
  bRam80207242 = (byte)param_1[3] >> 4;
  return;
}
