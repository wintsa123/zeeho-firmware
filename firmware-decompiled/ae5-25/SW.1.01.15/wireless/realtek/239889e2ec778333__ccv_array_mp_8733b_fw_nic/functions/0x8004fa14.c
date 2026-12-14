// 功能：功能未能确认。读取 0x80206bc0 的字节，按 v0 是否为零选择路径，调用 0x8004b77c。
// 名称：FUN_8004fa14
// 地址：0x8004fa14
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fa14(void)

{
  if ((bRam80206bc0 & 0x80) == 0) {
    FUN_8004b77c();
  }
  if ((bRam80206bc0 & 0x80) == 0) {
    (*pcRam80200214)(0xff,0,0);
  }
  else {
    FUN_8004fd40(uRam80206bc3);
  }
  FUN_8004156c(1,0xc);
  (*pcRam80200468)(0xc);
  return;
}
