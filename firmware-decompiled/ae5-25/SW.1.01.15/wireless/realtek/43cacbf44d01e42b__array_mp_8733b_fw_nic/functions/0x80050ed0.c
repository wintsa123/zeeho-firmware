// 功能：功能未能确认。向 0x80207228 写入字，向 0x80207b09 写入字节，按 a2 是否为零选择路径，调用 0x80053cc0。
// 名称：FUN_80050ed0
// 地址：0x80050ed0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050ed0(char *param_1)

{
  char cVar1;

  cRam80207b09 = *param_1;
  cVar1 = param_1[5];
  uRam80207228 = (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
                 (uint)(byte)param_1[1] | (uint)(byte)param_1[2] << 8;
  if ((cRam80207b09 != '\0') && ((param_1[1] & 1U) != 0)) {
    cRam80207b0a = cVar1;
    cRam80207b0b = param_1[6];
    if (cVar1 != '\0') {
      FUN_80053cc0();
    }
  }
  return;
}
