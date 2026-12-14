// 功能：功能未能确认。读取 0x80200174 的字，经 0x80200174 回调。
// 名称：FUN_8004da80
// 地址：0x8004da80
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004da80(void)

{
  (*pcRam80200174)(0x80205212,0,1);
  (*pcRam80200174)(0x802070cc,0,1);
  return;
}
