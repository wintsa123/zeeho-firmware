// 功能：功能未能确认。读写 0x8020524b 的字节，向 0x8020524c 写入字节，按 v0 是否为零选择路径。
// 名称：FUN_8004e140
// 地址：0x8004e140
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e140(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;

  bRam8020524b = bRam8020524b & 0xfe | *param_1 & 1;
  bRam8020524c = param_1[1];
  if ((*param_1 & 1) == 0) {
    pbVar2 = (byte *)((uint)param_1[1] * 0x28 + iRam802018c0);
    bVar1 = *pbVar2 & 0xbf;
  }
  else {
    pbVar2 = (byte *)((uint)param_1[1] * 0x28 + iRam802018c0);
    bVar1 = *pbVar2 | 0x40;
  }
  *pbVar2 = bVar1;
  return;
}
