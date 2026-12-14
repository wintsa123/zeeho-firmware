// 功能：功能未能确认。读取 0x80206ba8 的字节，按 v0 是否为零选择路径，调用 0x8004fd38。
// 名称：FUN_8004fa5c
// 地址：0x8004fa5c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fa5c(void)

{
  if ((bRam80206ba8 & 0x80) == 0) {
    (*pcRam80200214)(0xff,0xff,0x2f);
  }
  else {
    FUN_8004fd38(uRam80206bab);
  }
  (*pcRam8020057c)();
  if ((bRam80206ba8 & 0x80) == 0) {
    FUN_8004b7d0();
  }
  FUN_8004156c(1,8);
  (*pcRam80200468)(8);
  return;
}
