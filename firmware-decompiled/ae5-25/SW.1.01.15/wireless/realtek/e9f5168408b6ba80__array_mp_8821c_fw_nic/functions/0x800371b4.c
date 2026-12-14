// 功能：功能未能确认。读取 0x8003dfc4 的字，写入 a0+0x8 指向的半字，按比较结果决定是否转到 0x800371e6。
// 名称：FUN_800371b4
// 地址：0x800371b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801071b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
char FUN_800371b4(byte param_1)

{
  byte *pbVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined2 uStack_8;
  byte abStack_6 [6];

  pbVar1 = (byte *)&uStack_10;
  uStack_10 = uRam8003dfc4;
  uStack_c = uRam8003dfc8;
  uStack_8 = uRam8003dfcc;
  do {
    if (*pbVar1 <= param_1) {
      return (param_1 + 1) - *pbVar1;
    }
    pbVar1 = pbVar1 + 1;
  } while (pbVar1 != abStack_6);
  return '\0';
}
