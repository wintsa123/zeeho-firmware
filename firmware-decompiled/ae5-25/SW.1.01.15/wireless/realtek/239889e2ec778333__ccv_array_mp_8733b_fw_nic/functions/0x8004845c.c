// 功能：功能未能确认。向 0x802071f5 写入字节，经 0x8020020c 回调。
// 名称：FUN_8004845c
// 地址：0x8004845c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004845c(void)

{
  uRam802071f5 = 1;
  (*pcRam8020020c)();
  return;
}
