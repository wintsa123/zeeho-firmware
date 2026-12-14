// 功能：功能未能确认。读取 0x80201014 的字，写入 a0+0x8 指向的半字，按比较结果决定是否转到 0x80051c0a。
// 名称：FUN_80051bd8
// 地址：0x80051bd8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

char FUN_80051bd8(byte param_1)

{
  byte *pbVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined2 uStack_8;
  byte abStack_6 [6];

  pbVar1 = (byte *)&uStack_10;
  uStack_10 = uRam80201014;
  uStack_c = uRam80201018;
  uStack_8 = uRam8020101c;
  do {
    if (*pbVar1 <= param_1) {
      return (param_1 + 1) - *pbVar1;
    }
    pbVar1 = pbVar1 + 1;
  } while (pbVar1 != abStack_6);
  return '\0';
}
