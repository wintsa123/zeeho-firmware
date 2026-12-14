// 功能：功能未能确认。读写 0x80204269 的字节，调用 0x80045624。
// 名称：FUN_800458ac
// 地址：0x800458ac
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800458ac(void)

{
  cRam80204269 = cRam80204269 + '\x01';
  (*pcRam80200178)(0x8020426c,0x80206ba8,0x18);
  FUN_80045624(uRam8020426e);
  return;
}
