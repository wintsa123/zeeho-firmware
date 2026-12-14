// 功能：连续两次读取同一字节，值相同时返回第一份读数。重试计数达到 100 仍不一致时置位 0x40 并返回本轮首值。
// 名称：FUN_8004b1f8
// 地址：0x8004b1f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uchar FUN_8004b1f8(void)

{
  uchar uVar1;
  short sVar2;

  *puRam8020180c = 0x8004b1f9;
  sVar2 = 0;
  while( true ) {
    uVar1 = *(volatile uchar *)puRam80201c48;
    if (*(volatile uchar *)puRam80201c48 == uVar1) {
      return uVar1;
    }
    if (sVar2 == 100) break;
    sVar2 = sVar2 + 1;
  }
  *puRam80201840 = *puRam80201840 | 0x40;
  uRam80206ba4 = uRam80206ba4 | 0x40;
  return uVar1;
}
