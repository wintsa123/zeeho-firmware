// 功能：功能未能确认。读写 0x802051fd 的字节，按 v1 是否为零选择路径。
// 名称：FUN_800568d8
// 地址：0x800568d8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800568d8(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1 & 1;
  bRam802051fd = bRam802051fd & 0xfe | bVar1;
  if ((*param_1 & 1) != 0) {
    bVar1 = 0x18;
  }
  *pbRam80201a30 = bVar1;
  return;
}
