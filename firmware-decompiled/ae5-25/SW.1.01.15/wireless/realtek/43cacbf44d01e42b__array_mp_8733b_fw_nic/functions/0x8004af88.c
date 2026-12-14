// 功能：功能未能确认。读取 0x80201c14 的字，写入 a2+0x0 指向的字节。
// 名称：FUN_8004af88
// 地址：0x8004af88
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004af88(byte param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = puRam80201c18;
  *pbRam80201c14 = param_1 | *pbRam80201c14 & 0xf8;
  *puVar1 = param_2;
  return;
}
