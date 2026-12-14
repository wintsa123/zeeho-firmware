// 功能：功能未能确认。向 0x80207240 写入字，向 0x80207b21 写入字节，按 a2 是否为零选择路径，调用 0x80053ce0。
// 名称：FUN_80050ef0
// 地址：0x80050ef0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050ef0(char *param_1)

{
  char cVar1;

  cRam80207b21 = *param_1;
  cVar1 = param_1[5];
  uRam80207240 = (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
                 (uint)(byte)param_1[1] | (uint)(byte)param_1[2] << 8;
  if ((cRam80207b21 != '\0') && ((param_1[1] & 1U) != 0)) {
    cRam80207b22 = cVar1;
    cRam80207b23 = param_1[6];
    if (cVar1 != '\0') {
      FUN_80053ce0();
    }
  }
  return;
}
